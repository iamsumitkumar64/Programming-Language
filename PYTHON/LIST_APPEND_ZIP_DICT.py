key=[]
value=[]
for i in range(0,5,1):
    name1=input("ENTER KEY =")
    key.append(name1)
for i in range(0,5,1):
    name2=input("ENTER VALUE =")
    value.append(name2)
dictionary=dict(zip(key,value))
print(dictionary)