e_name=input("ENTER EMPLOYEE NAME =")
b_salary=float(input("ENTER BASIC SALARY ="))
wel="==> WELCOME "+e_name+" <=="
print("\n\n\t\t",wel)
ta=float((b_salary*10)/100)
da=float((b_salary*10)/100)
hra=float((b_salary*25)/100)
net=float(ta+da+hra+b_salary)
print("EMPLOYEE NAME =",e_name)
print("\nBASIC SALARY =",b_salary)
print("\nTA SALARY =",ta)
print("\nDA SALARY =",da)
print("\nHRA SALARY =",hra)
print("\nNET SALARY =",net)
if(net>80000):
    print("\n\t\t==>A GRADE EMPLOYE<==")
    print("") 
elif(70000<net<80000):
    print("\n\t\t==>B GRADE EMPLOYE<==")
elif(60000<net<70000):
    print("\n\t\t==>C GRADE EMPLOYE<==")
elif(50000<net<60000):
    print("\n\t\t==>D GRADE EMPLOYE<==")
else:
    print("\n\t\t==>LOWER POVERTY LINE<==")