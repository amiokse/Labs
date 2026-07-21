class Vehicle:
    def _start_engine(self):
        return "Двигун запущено"

class Car(Vehicle):
    def drive(self):
        engine_status = self._start_engine()  
        print(f"Автомобіль готовий до руху. {engine_status}")

my_car = Car()
my_car.drive()