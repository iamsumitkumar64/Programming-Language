s_name=[]
clas=[]
roll=[]
f_name=[]
m_name=[]
mobile=[]
e_id=[]
sem=[]
t_fees=[]
s_fees=[]
index=[]
detail=[]
n=int(input("==>Enter No. Of Student ="))
for i in range(0,n,1):
    print("\n\t\t\tSTUDENT ",i+1)
    stu=input("ENTER STUDENT NAME =")
    s_name.append(stu)
    stu=input("ENTER STUDENT CLASS =")
    clas.append(stu)
    stu=int(input("ENTER STUDENT ROLL NO. ="))
    roll.append(stu)
    stu=input("ENTER STUDENT FATHER NAME =")
    f_name.append(stu)
    stu=input("ENTER STUDENT MOTHER NAME =")
    m_name.append(stu)
    stu=int(input("ENTER STUDENT MOBILE NO. ="))
    mobile.append(stu)
    stu=input("ENTER STUDENT EMAIL ID =")
    e_id.append(stu)
    stu=input("ENTER STUDENT SEMESTER =")
    sem.append(stu)
    stu=int(input("ENTER STUDENT TOTAL FEES ="))
    t_fees.append(stu)
    stu=int(input("ENTER STUDENT SUBMIT FEES ="))
    s_fees.append(stu)
    stu=i
    index.append(i+1)
    detail=zip(s_name,clas,roll,f_name,m_name,mobile,e_id,sem,t_fees,s_fees)
dictionary=dict(zip(index,detail))
print(dictionary)
find=int(input("\n\n\n==>ENTER STUDENT NO. TO FIND ="))
j=0
while(j<10):
    print(dictionary[find][j])
    j=j+1