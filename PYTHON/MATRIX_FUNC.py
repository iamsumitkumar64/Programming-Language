# MATRIX WITH N*N OR M*M
rows=int(input("ENTER NUMBERS OF M*M IN MATRIX ONE="))
matrix_one=[[] for _ in range(rows)]
for i in range(0,rows,1):
    for j in range(0,rows,1):
        value=int(input(f"ENTER {i+1} row {j+1} column element ="))
        matrix_one[i].append(value)

for i in range(0,rows,1):
    for j in range(0,rows,1):
        print(matrix_one[i][j],end=" ")
    print("  ")



# MATRIX WITH M*N
rows=int(input("ENTER NUMBERS OF ROWS M IN MATRIX TWO="))
cols=int(input("ENTER NUMBERS OF COLUMS N IN MATRIX TWO="))
matrix_two=[[] for _ in range(rows)]
for i in range(0,rows,1):
    for j in range(0,cols,1):
        value=int(input(f"ENTER {i+1} row {j+1} column element ="))
        matrix_two[i].append(value)

for i in range(0,rows,1):
    for j in range(0,cols,1):
        print(matrix_two[i][j],end=" ")
    print("  ")



# TWO MATRIX SUM 
print("\n\nSUM OF MATRIX ONE AND MATRIX TWO  =>>")
for i in range(0,rows,1):
    for j in range(0,cols,1):
        print(matrix_one[i][j]+matrix_two[i][j],end=" ")
    print("  ")