from tabulate import tabulate
import mysql.connector as myconn
try:
    obj = myconn.connect(host="127.0.0.1", user="root", password="hello123")
except myconn.Error as err:
    print(f"Error connecting to database: {err}")
    exit(1)
obj_cursor = obj.cursor()
try:
    obj_cursor.execute("SHOW DATABASES LIKE 'school'")
    if not obj_cursor.fetchone():
        obj_cursor.execute("CREATE DATABASE school")
except myconn.Error as err:
    print(f"Error creating database: {err}")
    exit(1)
try:
    obj_cursor.execute("USE school")
    obj_cursor.execute("CREATE TABLE IF NOT EXISTS todo (desci VARCHAR(20), serial int, mark BIT)")
except myconn.Error as err:
    print(f"Error creating table: {err}")
    exit(1)
class todo:
    __routine_list = {}
    i = 1
    def insert(self, desci):
        try:
            self.__routine_list[self.i] = {
                "TASK": desci,
                "CHECK": "FALSE"
            }
            values = [desci, self.i, 0]
            struct = "insert into todo(desci, serial, mark) Values(%s, %s, %s)"
            obj_cursor.execute(struct, values)
            obj.commit()
            self.i = self.i + 1
        except myconn.Error as err:
            print(f"Error inserting into database: {err}")
    def mark(self, key):
        try:
            self.__routine_list[key]["CHECK"] = "TRUE"
            struct = "update todo SET mark=%s WHERE serial=%s"
            obj_cursor.execute(struct, (1, key,))
            obj.commit()
        except myconn.Error as err:
            print(f"Error updating database: {err}")
    def modify(self, key):
        try:
            desci = input("ENTER TASK DESCRIPTION AGAIN: ")
            self.__routine_list[key] = {
                "TASK": desci,
                "CHECK": self.__routine_list[key]["CHECK"]
            }
            values = [desci, key]
            struct = "update todo SET desci=%s where serial=%s"
            obj_cursor.execute(struct, values)
            obj.commit()
        except myconn.Error as err:
            print(f"Error updating database: {err}")
    def delete(self, key):
        try:
            del self.__routine_list[key]
            struct = "delete from todo where serial=%s"
            obj_cursor.execute(struct, (key,))
            obj.commit()
        except myconn.Error as err:
            print(f"Error deleting from database: {err}")
    def drop(self):
        try:
            self.__routine_list = {}
            self.i = 1
            obj_cursor.execute("SHOW TABLES LIKE 'todo'")
            if obj_cursor.fetchone():
                obj_cursor.execute("DROP TABLE todo")
                obj.commit()
            else:
                print("Table 'todo' does not exist.")
        except myconn.Error as err:
            print(f"Error dropping table: {err}")
    def display(self):
        try:
            table = []
            for key in self.__routine_list:
                table.append([key, self.__routine_list[key]["TASK"], self.__routine_list[key]["CHECK"]])
            obj_cursor.execute("select * from todo")
            print(obj_cursor.fetchall())
            print(tabulate(table, headers=["SR. NO.", "TASK", "STATUS"], tablefmt="grid"))
        except myconn.Error as err:
            print(f"Error displaying data: {err}")
taskobj = todo()
choice = 0
print("-" * 150)
print("{:^150}".format("DATA STORED IN MYSQL DATABASES"))
print("-" * 150)
print("\n\t\t==>> 1 for Add New Task\n\t\t==>> 2 for Mark of Completion\n\t\t==>> 3 for Deletion of Task\n\t\t==>> 4 for Modification in Existing Task\n\t\t==>>5 for Delete Table\n\t\t==>> 6 for Display All Tasks\n\t\t==>> 7 for Exit")
print("-" * 150)
while choice != 6:
    try:
        choice = int(input("\n-->>Enter your choice = "))
    except ValueError:
        print("Invalid input. Please enter a number.")
        continue
    match choice:
        case 1:
            taskobj.insert(input("-->>INSERT TASK DESCRIPTION = "))
        case 2:
            taskobj.mark(int(input("-->>Enter the task number = ")))
        case 3:
            taskobj.delete(int(input("-->>Enter the task number = ")))
        case 4:
            taskobj.modify(int(input("-->>Enter the task number = ")))
        case 5:
            taskobj.drop()
        case 6:
            taskobj.display()
            print("\ nExiting...")
        case 7:
            print("\nExiting...")
            exit(0)
        case _:
            print("Invalid choice. Please choose a valid option.")