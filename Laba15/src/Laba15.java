public class Laba15 {
    public static void main(String[] arg) {
        //3
        System.out.println("3 варіант");
        Book myBook = new Book("Кобзар", "Тарас Шевченко", 1840);
        myBook.displayInfo();
        Book myBook2 = new Book("Python", "Зубко Максим", 1993);
        myBook2.displayInfo();
        Book myBook3 = new Book("C++", "Зубко Максим", 1962);
        myBook2.displayInfo();
        //4
        System.out.println("4 варіант");
        Library library = new Library();
        //Додав 2 книги
        library.addBook(myBook);
        library.addBook(myBook2);
        library.addBook(myBook3);
        library.findAuthor("Зубко Максим");
    }

    //3
    public static class Book {
        private String name;
        private String author;
        private int year;

        public Book(String name, String author, int year) {
            this.name = name;
            this.author = author;
            this.year = year;
        }

        public void displayInfo() {
            System.out.println("Назва книги: " + name + ". Автор: " + author + ". Рік видання: " + year);
        }
    }
    //4
    public static class Library{
        private Book[] books = new Book[3];
        private int count = 0;

        public void addBook(Book book) {
            if (count < books.length) {
                books[count] = book;
                count++;
            } else {
                System.out.println("Бібліотека переповнена!");
            }
        }
        public void findAuthor(String authorName) {
            System.out.println("Пошук книг автора: " + authorName);
            for (int i = 0; i < count; i++) {
                if (books[i].author == authorName) {
                    books[i].displayInfo();
                }
            }
        }
    }
}
