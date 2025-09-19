# fist program
print("Hello world")
#find type of variable
a=88
b=3.5
d=c="shyam"
print(type(a))
print(type(b))
print(type(c))
print(type(d))
#for taking input
e=int(input("Enter value of e = "))
print(type(e))  #by default input value is string
f=int(input("Enter value of f = "))
print(type(f))
"""Multiple line commenting"""
g=float(e/f)
print(g)
#if(condition): elif(condition): else conditional statements
if(g>10):
    print("more than 10")
elif(g<10):
    print("under 10")
else:
    print("Undefined")
#looping range function is used range(start,end,steping)
for i in range(1,10,2): #for loop
    print(i)
i=0
while(i<10):    #while loop
    print(i)
    i=i+1