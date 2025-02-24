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
            
while True:
    print('\nMenu\n1.Add details\n2.Display details\n3.Search')
    ch=eval(input('Enter choice'))
    if ch==1:
        add()
    elif ch==2:
        display()
    elif ch==3:
        search()
    else:
        print('Wrong choice!')
        break
