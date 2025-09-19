age=int(input("ENTER YOUR AGE ="))
if(age<18):
    print("YOU ARE NOT ABLE TO VOTE")
elif((age>15)&(age<18)):
    print("WAIT 3-4 YEARS FOR VOTER CARD")
elif(age>85):
    print("YOU ARE SENIOR CITIZEN . YOUR VOTE IS PRECIOUS FOR US")
else:
    print("YOU ARE ABLE TO VOTE")