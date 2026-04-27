class student:
    def __init__(self,name,age,average_score):
        self.name = name
        self.age = age
        self.average_score = average_score

    def info(self):
        print(f"Імя: {self.name}. Рік народження: {self.age}. Середній бал = {self.average_score}.")

mystudent = student('Max',18,10)
mystudent.info()