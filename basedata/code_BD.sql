-- 1. СТВОРЕННЯ ТАБЛИЦІ КАТЕГОРІЙ
CREATE TABLE categories (
    category_id NUMBER PRIMARY KEY,
    category_name VARCHAR2(100) NOT NULL UNIQUE
);

-- Послідовність для категорій
CREATE SEQUENCE seq_categories START WITH 4 INCREMENT BY 1;

-- 2. СТВОРЕННЯ ТАБЛИЦІ ТОВАРІВ
CREATE TABLE products (
    product_id NUMBER PRIMARY KEY,
    category_id NUMBER,
    model VARCHAR2(200) NOT NULL,
    manufacturer VARCHAR2(100),
    release_date DATE,
    price NUMBER(10, 2) CHECK (price >= 0), -- Обмеження CHECK
    in_stock NUMBER(1) CHECK (in_stock IN (0, 1)),
    CONSTRAINT fk_category FOREIGN KEY (category_id) REFERENCES categories(category_id)
);

-- Послідовність для товарів[cite: 2]
CREATE SEQUENCE seq_products START WITH 20 INCREMENT BY 1;

-- 3. СТВОРЕННЯ ТАБЛИЦІ ПРОДАЖІВ
CREATE TABLE sales (
    sale_id NUMBER PRIMARY KEY,
    product_id NUMBER,
    quantity NUMBER CHECK (quantity > 0), -- Обмеження CHECK[cite: 2]
    sale_date DATE DEFAULT SYSDATE,
    customer_name VARCHAR2(150),
    CONSTRAINT fk_product FOREIGN KEY (product_id) REFERENCES products(product_id)
);

-- Послідовність для продажів[cite: 2]
CREATE SEQUENCE seq_sales START WITH 5 INCREMENT BY 1;

-- АВТОМАТИЗАЦІЯ ID ЧЕРЕЗ ТРИГЕРИ[cite: 2]
-- Тепер не обов'язково вписувати ID вручну при INSERT

CREATE OR REPLACE TRIGGER trg_categories_id
BEFORE INSERT ON categories FOR EACH ROW
BEGIN
  IF :NEW.category_id IS NULL THEN
    SELECT seq_categories.NEXTVAL INTO :NEW.category_id FROM DUAL;
  END IF;
END;
/

CREATE OR REPLACE TRIGGER trg_products_id
BEFORE INSERT ON products FOR EACH ROW
BEGIN
  IF :NEW.product_id IS NULL THEN
    SELECT seq_products.NEXTVAL INTO :NEW.product_id FROM DUAL;
  END IF;
END;
/

CREATE OR REPLACE TRIGGER trg_sales_id
BEFORE INSERT ON sales FOR EACH ROW
BEGIN
  IF :NEW.sale_id IS NULL THEN
    SELECT seq_sales.NEXTVAL INTO :NEW.sale_id FROM DUAL;
  END IF;
END;
/

-- 4. ЗАПОВНЕННЯ (Дані залишаються, COMMIT в кінці)[cite: 1]

INSERT INTO categories (category_id, category_name) VALUES (1, 'Смартфони');
INSERT INTO categories (category_id, category_name) VALUES (2, 'Ноутбуки');
INSERT INTO categories (category_id, category_name) VALUES (3, 'Планшети');

INSERT INTO products (product_id, category_id, model, manufacturer, release_date, price, in_stock) 
VALUES (1, 1, 'Samsung Galaxy S25+', 'Samsung', TO_DATE('20.01.2026', 'DD.MM.YYYY'), 48000, 1);

INSERT INTO products (product_id, category_id, model, manufacturer, release_date, price, in_stock) 
VALUES (2, 1, 'iPhone 17 Pro', 'Apple', TO_DATE('15.09.2025', 'DD.MM.YYYY'), 52000, 1);

INSERT INTO products (product_id, category_id, model, manufacturer, release_date, price, in_stock) 
VALUES (3, 1, 'Google Pixel 10', 'Google', TO_DATE('10.10.2025', 'DD.MM.YYYY'), 35000, 0);.

INSERT INTO sales (sale_id, product_id, quantity, sale_date, customer_name)
VALUES (1, 1, 1, TO_DATE('24.02.2026', 'DD.MM.YYYY'), 'Іваненко');

COMMIT;[cite: 1]