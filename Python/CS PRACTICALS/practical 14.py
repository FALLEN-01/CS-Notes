import pickle

def add():
    stu={}
    stufile=open("emp.dat","ab")
    while input("Want to enter more records?(y/n) : ") in 'Yy':
        rno=int(input("Enter the Employee No:"))
        name=input("Enter the Employee Name:")
        sal=float(input("Enter Salary:"))
        stu["Emp_No"]=rno
        stu["EName"]=name
        stu["Sal"]=sal
        pickle.dump(stu,stufile)
    stufile.close()

def display():
    stu={}
    fin=open("emp.dat","rb")
    try:
        while True:
            stu=pickle.load(fin)
            for k,v in stu.items():
                print(k,':',v,end='\t')
            print('\n')
                      
    except EOFError:
        pass
    fin.close()
    
def search():
    stu={}
    found=False
    fin=open("emp.dat","rb")
    r=int(input("Enter the Employee number to searching:"))
    try:
        while True:
            stu=pickle.load(fin)
            if stu["Emp_No"]==r:
                for k,v in stu.items():
                    print(k,':',v,end='\t')
                    found=True
                print('\n')
    except EOFError:
        pass
    if found==True:
        print("Search Successfull")
    else:
        print("No such record matched")       
    fin.close()

def modify():
    f=open("emp.dat", "rb")
    reclst = []
    while True:
        try:
            rec=pickle.load(f)
            reclst.append(rec)
        except EOFError:
            break
    f.close()
    r=int(input("Enter the Employee No:"))
    for i in range (len (reclst)):
        if reclst[i]['Emp_No']==r:
            name=input("Enter the Employee Name:")
            sal=float(input("Enter Salary:"))
            print('updating')
            reclst [i]['EName'] = name
            reclst [i]['Sal'] = sal
    f = open("emp.dat", 'wb')
    for x in reclst:
            pickle.dump(x, f)
    f.close()

    
def delete():
    f = open("emp.dat", "rb")
    reclst = []
    while True:
        try:
            rec= pickle.load(f)
            reclst.append(rec)
        except EOFError:
            break
    f.close()
    r=int(input("Enter the Emp No:"))
    f = open("emp.dat", 'wb')
    for x in reclst:
        if x['Emp_No'] == r:
            continue
        pickle.dump (x, f)
    f.close()


while True:
    print("Main menu")
    print("1. Add Rcord ")    
    print("2. List Record")
    print("3. Search Record")    
    print("4. Modify Record") 
    print('5. Delete Record')
    print('6. Qiut Program')
    ch=eval(input('enter choice'))
    if ch==1:
        add()
    elif ch==2:
        display()
    elif ch==3:
        search()
    elif ch==4:
        modify()
    elif ch==5:
        delete()
    elif ch==6:
        break
    else:
        print('Wrong input')

