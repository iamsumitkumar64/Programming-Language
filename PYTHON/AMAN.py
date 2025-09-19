from tabulate import tabulate
# aman ={'Name': 'Aman Rai', 'Course':'BCA','Year':'2nd','Roll no.':1222213011057,'Deposited Mode':'Cash','Amount Paid':10000,'Dues Balance Rs':35800}
enter=input("Enter Student name:=")
print("\t Welcome Mr.",enter)
# # for k,v in aman.items():
# #     print(k,":-", v)
# print(tabulate(aman,headers=(aman.keys('name')),tablefmt="fancy_grid"))

table=[
       ['Name','Aman Kumar'],
       ['Course','BCA'],
       ['Father Name','Mr. Sushil Kumar'],
       ['Year','2nd'],
       ['Deposited Mode','Cash'],
       ['Amount Paid',15000],
       ["Dues Balance Rs",34000]
       ]
print(tabulate (table,headers="firstrow",tablefmt="fancy_grid"))
