def add():
    f=open("run.txt","a")
    str1=input("enter the string")
    f.write(str1)
    f.write("\n")
    f.close()
def display():
    f=open("run.txt","r")
    print(f.read())

def vow():
    f=open("run.txt","r")
    x=f.readlines()
    for st in x:
        if st[0] in "AEIOUaeiou":
            print(st)
    f.close()
    
while True:
    print('1) Adding\n2)Display\n3)Lines staing with vowels\n4)Quit')
    ch=eval(input("Enter Choice : "))
    if ch==1:
        print("Adding")
        add()
    elif ch==2:
        print("Displaying")
        display()
    elif ch==3:
        print("Displaying lines containing vowels")
        vow()
    elif ch==4:
        break
    else:
        print('wrong option')
