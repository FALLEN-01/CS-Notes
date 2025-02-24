from tkinter import *
root=Tk()
root.title("check boxes")
root.geometry("400x400") 
def show():
    total=0
    if var.get()==1:
        total+=45
    if var1.get()==1:
        total+=44
    if var2.get()==1:
        total+=210
    tot.set(total)
var=IntVar()
var1=IntVar()
var2=IntVar()
tot=IntVar()
c1=Checkbutton(root,text="Wheat",variable=var).pack()
c2=Checkbutton(root,text="Rice",variable=var1).pack()
c3=Checkbutton(root,text="Oil",variable=var2).pack()
mybutton=Button(root,text="Total",command=show).pack()
l1=Label(root,textvariable=tot).pack()
root.mainloop()
