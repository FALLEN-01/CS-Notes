def add():
    f=open("run.txt","a")
    str1=input("enter the string")
    f.write(str1)
    f.write("\n")
    f.close()
def display():
    f=open("run.txt","r")
    print(f.read())

def word():    
    check=False
    f=open("run.txt","r")
    x=f.readlines()
    z=input("Enter word : ")
    for i in x:
        i=i.split(' ')
        if i[0]==z:
            print(i)
            check=True
    if check==False:
        print('No lines starting with :',z)
    f.close()

def wordA():
    f=open("run.txt","r")
    x=f.readlines()
    count=0
    for st in x:
        if st[0] in "Aa":
            print(st)
            count=count+1
    print("no of lines starting with a : ",count)
    f.close()


while True:
    print('1)Adding\n2)Display\n3)Lines staing with user input\n4)Words starting with A\n5)Quit')
    ch=eval(input("Enter Choice : "))
    if ch==1:
        add()
    elif ch==2:
        display()
    elif ch==3:
        word()
    elif ch==4:
        wordA()
    elif ch==5:
         break
    else:
        print('wrong option')
