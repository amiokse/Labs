import java.util.Scanner;

public class Laba16 {
    public static void main(String[] arg) {
        Scanner in = new Scanner(System.in);
        System.out.print("Введіть назву аккаунта: ");
        String newName = in.nextLine();
        System.out.print("Введіть баланс: ");
        int newBalance = in.nextInt();

        Account myAccount = new Account(newName,newBalance);

        //получити данні
        System.out.println("Імя аккаунту: "+myAccount.getName()+". Баланс: "+myAccount.getBalance()+".");

        //встановити данні
        myAccount.setName("Стас");
        myAccount.setBalance(1000);

        System.out.println("======Данні після методів======");
        System.out.print("Імя аккаунту: "+myAccount.getName()+". Баланс: "+myAccount.getBalance()+".");

        in.close();
    }
    public static class Account{
        public Account(String newName, int newBalance){
            this.name=newName;
            this.balance = newBalance;
        }

        private String name;
        private int balance;

        public int getBalance(){
            return balance;
        }
        public void setBalance(int newBalance){
            this.balance = newBalance;
        }

        public String getName(){
            return name;
        }
        public void setName(String newName){
            this.name = newName;
        }
    }
}