#1
try:
    3/0
except:
    print("Помилка при діленні на 0")

#3 Завдання
#1)
list1 = [1,'Помилки немає',4]
try:
    print(list1[1])
except IndexError:
    print('Помилка під час звернення до елемента, якого немає у списку')
#2)
list2 = [1,3,4]
try:
    list2[3]
except IndexError:
    print('Помилка під час звернення до елемента, якого немає у списку')

#11
#Зробимо свій виняток
class myException(Exception):
    def __init__(self, password, minage):
        self.password = password
        self.minage = minage

    def __str__(self):
        return f"Недопустиме значення: {self.password}. " \
               f"Вік повинен бути в діапазоні від {self.minage}"

try:
    password = int(input('Напишіть пароль він повинен бути більше 6 цифр'))
    minage = 6
    if password > minage:
        print('Все добре!')
    else: 
        raise myException(password,minage)
except myException:
    print(myException)
       