import csv
import os

teach_fields = ['Username', 'name', 'Stream', 'email', 'Password']
teach_database = 'user.csv'


def add_teach(l):
    if os.path.isfile(teach_database):
        with open(teach_database, "a", newline="") as f:
            obj = csv.writer(f)
            obj.writerow(l)
            print('added')
    else:
        with open(teach_database, "w", newline="") as f:
            obj = csv.writer(f)
            obj.writerow(teach_fields)
            obj.writerow(l)
            print('done')


def view_teachs():
    with open(teach_database, "r", newline="") as f:
        obj = csv.reader(f)
        l = list(obj)
        for row in l:
          print(row,end='\n')
        print('end of line')


def search_teach():
    flag = 0
    x=eval(input('enter user id'))
    with open(teach_database, "r", newline="") as f:
        obj = csv.reader(f)
        l = []
        for row in obj:
            if row[0] == x:
                print(row)
                flag = 1
    if flag == 0:
        print("No Such Record")
    else:
        return flag


def modify_teach():
    lst = []
    x=eval(input('enter user id'))
    with open(teach_database, "r", newline="") as f:
        obj = csv.reader(f)
        for row in obj:
            if row[0] == x:
                lst.append(l)
            else:
                lst.append(row)
    with open(teach_database, "w", newline="") as f:
        obj = csv.writer(f)
        obj.writerows(lst)
        print("Record is modified successfully")


def delete_teach():
    flag = 0
    lst = []
    x=eval(input('enter user id'))
    with open(teach_database, "r", newline="") as f:
        obj = csv.reader(f)
        for row in obj:
            if row[0] != x:
                lst.append(row)
            else:
                flag = 1
    if flag == 1:
        with open(teach_database, "w", newline="") as f:
            obj = csv.writer(f)
            obj.writerows(lst)
            print("Record is modified successfully")


l = []
print('Menu\n1.Add Teacher\n2.View All Teachers\n3.Search Techers\n4.Modify Teacher\n5.Delete Teacher\n6.Quit')
while True:
    
    ch = eval(input('enter choice'))
    if ch == 1:
        uid = input('enter teacher id')
        name = input('enter name')
        stream = input('enter stream')
        email = input('enter email')
        pas = input('enter password')
        l = [uid, name, stream, email,pas]
        add_teach(l)
    elif ch == 2:
        view_teachs()
    elif ch == 3:
        search_teach()
    elif ch == 4:
        modify_teach()
    elif ch == 5:
        delete_teach()
    elif ch == 6:
        break
    else:
        print("Invalid Selection")
