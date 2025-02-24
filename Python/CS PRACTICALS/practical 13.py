def add():
    f=open("run.txt","a")
    str1=input("enter the string")
    f.write(str1)
    f.write("\n")
    f.close()

def display():
    f=open("run.txt","r")
    print(f.read())

def mod():
    f=open("run.txt","r")
    l=[]
    x=f.readlines()
    j=input("enter word to be modified")
    for i in x:
        str1=""
        w=i.split()
        if j in w:
            d=input("enter modified word")
            idx=w.index(j)
            w[idx]=d
            for k in w:
                str1+=k+" "
            str1+="\n"
            l.append(str1)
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
    print("3.Modify user input words")
    print("4.Exit")
    ch=int(input("Enter Choice : "))
    if ch==1:
        add()
    elif ch==2:
        display()
    elif ch==3:
        mod()
    elif ch==4:
        break
    else:
        print("WRONG CHOICE")
