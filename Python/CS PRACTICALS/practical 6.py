import csv

def add():
    while True:
        with open('emp1.csv','a',newline='') as file:
            writer=csv.writer(file)
            nm=input('Enter emp name')
            eno=eval(input('Enter emplyoee no.'))
            sal=eval(input('Enter salary.'))
            writer.writerow([nm,eno,sal])
        print('Added sucessfully')
        break

        
def display():
    with open('emp1.csv','r',newline='') as f1:
        reader=csv.reader(f1)
        print('Emp_name','Emp_no\tSalary')
        l=list(reader)
        for i in l:
            print(i[0],'\t',i[1],'\t',i[2])
 
def search():
    check=False
    with open('emp1.csv','r',newline='') as f2:
        reader=csv.reader(f2)
        n=input('Enter emplyoee no ro be searched')
        l=list(reader)
        for i in l:
            if n==i[1]:
                print('User Found','\n',i)
                check=True
        if check==False:
            print('Invalid User ID')

def mod():
    check=False
    nm=input('Enter emplyoee name be modified')
    with open('emp1.csv','r',newline='') as f2:
        reader=csv.reader(f2)
        l=list(reader)
        for i in l:
            if nm==i[1]:
                nm=input('Enter emplyoee name.')
                eno=eval(input('Enter emplyoee no.'))
                sal=eval(input('Enter salary.'))
                n=l.index(i)
                data=[nm,eno,sal]
                l.remove(i)
                l.insert(n,data)
                check=True
                
        if check==False:
            print('not found')
        else:
            with open('emp1.csv','w',newline='') as file:
                w=csv.writer(file)
                head=['em_nm','emp_no','emp_sal']
                w.writerows(l)
                print('modified record')
def dele():
    check=False
    with open('emp1.csv','r',newline='') as f1:
        reader=csv.reader(f1)
        l=list(reader)
        nm=input('enter employee name')
        for i in l:
            if i[0]==nm:
                l.remove(i)
                check=True
        if check==True:
            with open('emp1.csv','w',newline='') as f1:
                writer=csv.writer(f1)
                head=['em_nm','emp_no','emp_sal']
                writer.writerow(head)
                writer.writerows(l)
                print('deleted record')
            
while True:
    print('\nMenu\n1.Add details\n2.Display details\n3.Search\n4.modify\n5.delte')
    ch=eval(input('Enter choice'))
    if ch==1:
        add()
    elif ch==2:
        display()
    elif ch==3:
        search()
    elif ch==4:
        mod()
    elif ch==5:
        dele()
    else:
        print('Wrong choice!')
        break
