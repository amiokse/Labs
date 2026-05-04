class Tourism_Tour:
    def __init__(self,country,amount_days,price):
        self.country = country
        self.amount_days = amount_days
        self.price = price

    def info(self):
        print(f"Тур: Країна: {self.country}, кількість днів: {self.amount_days},ціна: {self.price}.")

Tourism_Tour_1 = Tourism_Tour("Україна",3,140)
Tourism_Tour_1.info()
Tourism_Tour_2 = Tourism_Tour("Німеччина",5,300)
Tourism_Tour_2.info()
Tourism_Tour_3 = Tourism_Tour("Франція",7,600)
Tourism_Tour_3.info()
