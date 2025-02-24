from tkinter import *
def open():
     top=Toplevel()
     top.title("Add Record")
     lbl=Label(top,text="test successfull").pack()
     b2=Button(top,text="Close Window",command=top.destroy).pack()
root=Tk()
root.title("New Window")
b=Button(root,text="Open Window",command=open).pack()
mainloop() 
