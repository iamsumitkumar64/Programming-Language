num=int(input("ENTER TABLE NO. ="))
k=int(0)
if(num%2==0):
    print("NUMBER IS EVEN")
else:
    print("NUMBER IS ODD")
for i in range(1,10,1):
    k=int(num*i)
    print(num,"*","=",k)