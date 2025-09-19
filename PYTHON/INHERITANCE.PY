'''
MRO (Method Resolution Order)=> The order in which Python searches for a method in a class and its parent classes.
DIAMOND PROBLEM=> A problem that occurs in multiple inheritance when a class inherits from two classes that have a common base class.
ABSTRACT CLASSES=> Classes that cannot be instantiated and are used as base classes for other classes.
INTERFACES=> Abstract classes that define a set of methods that must be implemented by any class that inherits from them.
'''

# SINGLE INHERITANCE
class Sumit:
    def one(self):
        print("ONE")
class Parmeet(Sumit):
    def two(self):
        print("TWO")
obj1 = Parmeet()
print("\t\t\tSINGLE INHERITANCE")
obj1.one()
obj1.two()



# MULTIPLE INHERITANCE
class Aman(Parmeet):#SUMIT IS NOT INHERIT AGAIN AS IT ALREADY INHERITED BY PARMEET
    def three(self):#aman->parmeet
        print("THREE")#parmeet->sumit
obj2 = Aman()#aman->sumit
print("\t\t\tMULTIPLE INHERITANCE")
obj2.one()
obj2.two()
obj2.three()



# MULTILEVEL INHERITANCE
class Pathak(Parmeet):#pathak->parmeet->sumit
    def four(self):
        print("FOUR")
obj3=Pathak()
print("\t\t\tMULTI-LEVEL INHERITANCE")
obj3.one()
obj3.two()
obj3.four()



#HIERARCHICAL INHERITANCE
class sanyam:
    def five(self):
        print("FIVE")
class sourav(sanyam):
    def six(self):
        print("SIX")
class himanshu(sanyam):
    def seven(self):
        print("SEVEN")
print("\t\t\tHIERARCHICAL INHERITANCE")
obj4=sourav()
obj4.five()
obj4.six()
obj5=himanshu()
obj5.five()
obj5.seven()