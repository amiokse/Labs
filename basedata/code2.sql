-- =======================================================================
-- РОЗДІЛ DQL (ЗАПИТИ ВИБІРКИ ДАНИХ)
-- =======================================================================

-- 1. Вивести перелік усіх товарів, які належать до категорії 'Смартфони'
SELECT p.* FROM products p, categories c
WHERE p.category_id = c.category_id 
  AND c.category_name = 'Смартфони';

-- 2. Вивести перелік всіх продажів, де 24.02.2026 було куплено товар виробника 'Samsung'
SELECT s.* FROM sales s, products p
WHERE s.product_id = p.product_id 
  AND s.sale_date = TO_DATE('24.02.2026', 'DD.MM.YYYY') 
  AND p.manufacturer = 'Samsung';

-- 3. Вивести перелік всіх категорій товарів
SELECT category_id, category_name FROM categories;

-- 4. Вивести перелік усіх товарів з назвами їхніх категорій
SELECT p.model, p.manufacturer, p.price, c.category_name
FROM products p, categories c
WHERE p.category_id = c.category_id
ORDER BY c.category_name, p.manufacturer;

-- 5. Вивести повний перелік усіх товарів у системі
SELECT model, manufacturer, price, in_stock FROM products;


-- =======================================================================
-- РОЗДІЛ DML (ЗАПИТИ МОДИФІКАЦІЇ ДАНИХ)
-- =======================================================================

-- 6. Додати новий запис в таблицю категорій (ID генерується тригером)
INSERT INTO categories (category_name) 
VALUES ('Навушники');

-- 7. Додати новий запис в таблицю товарів (підставляємо ID категорії = 1, ID товару згенерує тригер)
INSERT INTO products (category_id, model, manufacturer, release_date, price, in_stock) 
VALUES (1, 'Galaxy Buds 3 Pro', 'Samsung', TO_DATE('12.08.2025', 'DD.MM.YYYY'), 8500, 1);

-- 8. Додати новий запис в таблицю продажів (ID продажу згенерує тригер, купуємо товар з product_id = 1)
INSERT INTO sales (product_id, quantity, sale_date, customer_name)
VALUES (1, 2, TO_DATE('20.05.2026', 'DD.MM.YYYY'), 'Петренко');


-- =======================================================================
-- ОПЕРАЦІЇ ВИДЕННЯ ТА ОНОВЛЕННЯ ДАНИХ (БЕЗПЕЧНЕ ВИДАЛЕННЯ ЧЕРЕЗ ПІДЗАПИТИ)
-- =======================================================================

-- 9. Видалити всі записи з таблиці продажів, в яких є недійсні посилання на таблицю товарів
DELETE FROM sales s
WHERE NOT EXISTS (
    SELECT 1 FROM products p
    WHERE s.product_id = p.product_id
);

-- 10. Видалити всі записи з таблиці товарів, в яких є недійсні посилання на таблицю категорій
DELETE FROM products p
WHERE NOT EXISTS (
    SELECT 1 FROM categories c
    WHERE p.category_id = c.category_id
);

-- 11. Оновити таблицю товарів: змінити ціну та наявність для конкретної моделі
UPDATE products 
SET price = 47500, in_stock = 1
WHERE model = 'Samsung Galaxy S25+' AND manufacturer = 'Samsung';

-- 12. Оновити таблицю продажів: виправити ім'я покупця для запису з sale_id = 1
UPDATE sales 
SET customer_name = 'Іванов О.І.'
WHERE sale_id = 1;


-- =======================================================================
-- СТВОРЕННЯ ЗБЕРЕЖУВАНОЇ ПРОЦЕДУРИ (КОМАНДА З РОЗДІЛУ DDL)
-- =======================================================================

-- 13. Створення процедури для отримання списку всіх товарів через курсор
CREATE OR REPLACE PROCEDURE products_all
(p_products OUT SYS_REFCURSOR)
AS 
BEGIN 
  OPEN p_products FOR
  SELECT * FROM products;
END products_all;
/

-- Перевірка працездатності збережуваної процедури в середовищі Oracle:
variable mycursor refcursor;
exec products_all ( :mycursor );
print mycursor;