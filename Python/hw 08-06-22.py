import csv
l=[]

head=['name','roll no','mark1','mark2','mark3']

def add():
    while input('Do you want to add') in 'Yy':
        m=eval(input('enter no.students'))
        for i in range(m):
            n=input('Enter name')
            r=eval(input("Enter roll no"))
            m1=eval(input("Enter mark"))
            m2=eval(input("Enter mark"))
            m3=eval(input("Enter mark"))
            s=m1+m2+m3
            l1=[n,r,m1,m2,m3,s]
            l.append(l1)
        print (l)
        return l
    
def store(l):
    while True:
        with open('student.csv','a') as file:
            w=csv.writer(file)
            w.writerow(head)
            w.writerow(i)
            print('Written successfully')
            
print('Menu\n1.Add to list\n2.Store in csv file\n3.Exit')
ch=eval(input('Enter choice'))


if ch==1:
    Q=add()
    
elif ch==2:
    store(l)

elif ch==3:
    print('Shutting Down')

