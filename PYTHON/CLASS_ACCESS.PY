class off:
    a = 0
    def __init__(self) -> None:
        print("1ST")
        off.a = 10  # Access the class variable
        print(off.a)
    def sec(self): 
        b = off.a  # Access the class variable
        print(b)
obj = off()
obj.sec()


# PUBLIC ACCESS SPECIFIER
class public:
    def __init__(self, name) -> None:
        self.a = name
    def sumit(self):
        print("public", self.a)
obj1 = public("ONE")
print(obj1.a)
obj1.sumit()


#ALSO USE GETTER-SETTER FOR PRIVATE PROTECTED ACCESS SPECIFIERS
# PRIVATE ACCESS SPECIFIER
class private:
    def __init__(self, name) -> None:
        self.__a = name  # Private variable
    def parmeet(self):
        print("private", self.__a)  # Access the private variable
obj2 = private("TWO")
# print(obj2.__a)  # This will give an AttributeError
# Accessing private variable using name mangling
print(obj2._private__a)  # Output: TWO
# Accessing private variable using object.__dict__
print(obj2.__dict__['_private__a'])  # Output: TWO
obj2.parmeet()


# PROTECTED ACCESS SPECIFIER
class protected:
    def __init__(self, name) -> None:
        self._a = name  # Protected variable
    def komal(self):
        print("protected", self._a)
class name(protected):  # Inherit from the protected class
    def __init__(self) -> None:
        super().__init__("THREE")  # Initialize the protected class
        print(self._a)  # Access the protected variable
obj3 = name()
# Accessing protected variable directly
print(obj3._a)  # Output: THREE
# Accessing protected variable using object.__dict__
print(obj3.__dict__['_a'])  # Output: THREE
obj3.komal()