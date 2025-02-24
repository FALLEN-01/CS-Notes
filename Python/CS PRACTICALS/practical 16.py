#creating a stack

stack=[]

def push():
    while input("do u want to add more") in "Yy":
        elmt=input("enter element")
        stack.append(elmt)
def pop():
    if len(stack)>0:
        print("deleted item",stack.pop())
    else:
        print("empty stack")
def display():
    if len(stack)>0:
        print(stack[::-1])
    else:
        print("empty stack")
while True:
    print("1.push\n2.pop\n3.display\n4.exit")
    ch=int(input("enter choice"))
    if ch==1:
        push()
    elif ch==2:
        pop()
    elif ch==3:
        display()
    elif ch==4:
        break
    else:
        print("wrong choice")
