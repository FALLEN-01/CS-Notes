odef add():
    f=open("run.txt","a")
    str1=input("enter the string")
    f.write(str1)
    f.write("\n")
    f.close()
    print('Added')
    
def display():
    f=open("run.txt","r")
    print(f.read())

def copy():
    f=open("run.txt","r")
    x=f.readlines()
    l=[]
    for st in x:
        if st[0] not in "AaEIUOeiou":
            l.append(st)
        f.close()
    f=open("copy.txt","a")
    for i in l:
        f.write(i)
        f.write("\n")
    f.close()

    f=open("copy.txt","r")
    print(f.read())
    f.close()

while True:
    print("Menu")
    print("1.Add")
    print("2.Display the content of the file")
    print("3.Copy lines starting without vowels")
    print("4.Exit")
    ch=int(input("Enter Choice : "))
    if ch==1:
        add()
    elif ch==2:
        display()
    elif ch==3:
        copy()
    elif ch==4:
        break
    else:
        print("WRONG CHOICE")
