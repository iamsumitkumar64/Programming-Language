queue_list = []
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
        queue_list.append(n)
    elif num == 2:
        if len(queue_list) == 0:
            print("\t\t\t==>Queue_list is Empty<==")
        else:
            print("FRONT Deleted :", queue_list[0])
            queue_list.pop(0)
    elif num == 3:
        if len(queue_list) == 0:
            print("\t\t\t==>Queue_list is Empty<==")
        else:
            print(queue_list) 
    elif num == 4:
        break
    else:
        print("Invalid Operation.....")