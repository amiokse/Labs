class Employee:
    def __init__(self, position):
        self._position = position  

class Developer(Employee):
    def get_position(self):
        return self._position

myDevelop = Developer("myname")
name = myDevelop.get_position()
print(name)