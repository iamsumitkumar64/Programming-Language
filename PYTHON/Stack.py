stack_list = []
print(
    """
        1 For PUSH
        2 For POP
        3 FOR DISPLAY
        4 FOR EXIT
    """
)
while True:
    num = int(input("\nEnter Choice ="))
    if num == 1:
        n = int(input("Enter a No. :"))
        stack_list.append(n)
    elif num == 2:
        if len(stack_list) == 0:
            print("\t\t\t==>stack_list is Empty<==")
        else:
            print("Deleted", stack_list[-1])
            stack_list.pop()
    elif num == 3:
        if len(stack_list) == 0:
            print("\t\t\t==>stack_list is Empty<==")
        else:
            print(stack_list)
    elif num == 4:
        break
    else:
        print("Invalid Operation.....")