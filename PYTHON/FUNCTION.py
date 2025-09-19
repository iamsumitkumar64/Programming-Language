# FUNCTION WITH NO ARGUMENT
def student():
    print("SUMIT IS STUDENT")
student()

# FUNCTION WITH ARGUMENT
def evenodd(x):
    if(x%2==0):
        print("EVEN")
    else:
        print("ODD")
num=int(input("ENTER ANY NO. ="))
evenodd(num)

# FUNCTION WITH MISSING ARGUMENT
def myfunc(x,y=20):
    print("x=",x)
    print("y=",y)
myfunc(2)

# FUNCTION WITH TWO STRING AS ARGUMENT
def greet(name,msg="GOOD MORNING"):
    print("HELLO",name+','+msg)
greet("ANDY")
greet("JAMES","HOW DO YOU DO ?")

# FUNCTION WITH SINGLE ARBITRARY ARGUMENT(*)
def show(*skills):
    for job in skills:
        print(job)
show("ANALYST","PROGRAMMER","DESIGNER","MANAGER")

# FUNCTION WITH DOUBLE ARBITRARY ARGUMENT(**)
def show(**skills):
    for job in skills.values():
        print(job)
show(j1="ANALYST",j2="PROGRAMMER",j3="DESIGNER",j4="MANAGER")