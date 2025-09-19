#ROCK-PAPER-SCISSOR GAME
import random
my_list=[1, 2, 3]
user_choice=1
user_count=0
comp_count=0
while user_choice!=4:
    print("\n1 FOR ROCK \n2 FOR PAPER \n3 FOR SCISSOR \n4 FOR EXIT GAME\n")
    user_choice=int(input("ENTER YOUR CHOICE ="))
    comp_choice= random.choice(my_list) 
    print("\n")
    if user_choice==4:
        if(user_count>comp_count):
            print("\nUSER HAS HIGH SCORE =>",user_count,">",comp_count,"👍👍👍","\nTHANK YOU FOR PLAYING GAME")
        else:
            print("\nCOMP HAS HIGH SCORE =>",comp_count,">",user_count,"👎👎👎","\nTHANK YOU FOR PLAYING GAME")
    elif(user_choice==1 and comp_choice==2):
        print("USER CHOOSE => ROCK \nCOMP CHOOSE => PAPER \n👎👎👎COMPUTER WINS👎👎👎")
        comp_count+=1
    elif(user_choice==2 and comp_choice==3):
        print("USER CHOOSE => PAPER \nCOMP CHOOSE => SCISSOR \n👎👎👎COMPUTER WINS👎👎👎")
        comp_count+=1
    elif(user_choice==3 and comp_choice==1):
        print("USER CHOOSE => SCISSOR \nCOMP CHOOSE => ROCK \n👎👎👎COMPUTER WINS👎👎👎")
        comp_count+=1
    elif(user_choice==comp_choice):
        print("USER CHOOSE =>",user_choice)
        print("COMP CHOOSE =>",comp_choice)
        print("\nTHIS MATCH BECAME TIE AS BOTH CHOOSE SAME")
    else:
        print("USER CHOOSE =>",user_choice)
        print("COMP CHOOSE =>",comp_choice)
        print("==>👍👍👍USER WINS👍👍👍<==")
        user_count+=1