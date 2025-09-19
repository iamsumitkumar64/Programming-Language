str=input("ENTER STRING =")
print(str)
choice=int(input("ENTER CHOICE ="))
match choice:
    case 1:
        start=int(input("ENTER START ="))
        end=int(input("ENTER END ="))
        inc=int(input("ENTER INCREMENT ="))
        print("SLICE =",str[start:end:inc])
    case 2:
        print("LENGTH =",len(str))
    case 3:
        print("FORMAT AS =",str.lower(),str.title(),str.capitalize(),str.upper())
    case 4:
        print("REVERSE =",str[::-1])
    case 5:
        print("COUNT =",str.count(input("ENTER CHARACTERS TO COUNT =")))
    case 6:
        print("COUNT =",str.find(input("ENTER CHARACTERS TO FIND ="),input("ENTER INDEX WHERE TO START =")))
    case 7:
        print("REPLACE =",str.replace(input("ENTER CHARACTERS TO REPLACE ="),input("ENTER CHARACTERS WHICH TO REPLACE")))
    case 8:
        print("SPLIT =",str.split(input("ENTER CHARACTER WHICH SPLIT STRING =")))
    case 9:
        print("JOIN =",input("ENTER CHARACTER WHICH JOIN STRING =").join(str))
    case 10:
        print("ISALNUM =",str.isalnum())
    case 11:
        print("ISALPHA =",str.isalpha())
    case 12:
        print("ISASCII =",str.isascii())
    case 13:
        print("ISDIGIT =",str.isdigit())
    case 14:
        print("REPEAT =",str*int(input("ENTER NUMBER OF TIMES TO REPEAT =")))
    case 15:
        print("CENTER =",str.center(int(input("ENTER NUMBER OF CHARACTERS TO CENTER ="))))
    case 16:
        print("LJUST =",str.ljust(int(input("ENTER NUMBER OF CHARACTERS TO LEFT"))))
    case 17:
        print("RJUST =",str.rjust(int(input("ENTER NUMBER OF CHARACTERS TO RIGHT"))))