def add():
    f=open("run.txt","a")
    str1=input("enter the string")
    f.write(str1)
    f.write("\n")
    f.close()
    print('Added')
    
def display():
    f=open("run.txt","r")
    print(f.read())
    
def dele():
    f=open("run.txt","r")
    l=[]
    x=f.readlines()
    a=input("enter word to be deleted")
    for i in x:
        str=""
        w=i.split()
        if a in w:
            w.remove(a)
            for k in w:
                str+=k+" "
            str+="\n"
            l.append(str)
        else:
            l.append(i)
    f.close()
    f=open("run.txt","w")
    f.writelines(l)
    f.close()
    
while True:
    print("Menu")
    print("1.Add")
    print("2.Display the content of the file")
    print("3.Delete user input word")
    print("4.Exit")
    ch=int(input("Enter Choice : "))
    if ch==1:
        add()
    elif ch==2:
        display()
    elif ch==3:
        dele()
    elif ch==4:
        break
    else:
        print("WRONG CHOICE")

