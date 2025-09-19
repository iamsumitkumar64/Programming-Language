# FIRST PROGRAM
from tabulate import tabulate
key=[]
value=[]
for i in range(0,2,1):
    name1=input("ENTER KEY =")
    key.append(name1)
for i in range(0,2,1):
    name2=input("ENTER VALUE =")
    value.append(name2)
dictionary=dict(zip(key,value))
print(dictionary,"\n\nS")
print(tabulate([key,value],headers="KEY",tablefmt="fancy_grid"))
# SECOND PROGRAM
            # zip
name=["SUMIT","PARMEET","AMAN"]
roll=[1,2,3]
result=zip(name,roll)
print(result,"\n\n")
            # UNZIP
n,r=zip(*result)
print(n)
print(r)
print(tabulate([r],headers=n))