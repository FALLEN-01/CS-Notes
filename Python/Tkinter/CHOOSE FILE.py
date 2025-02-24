from tkinter import *
from tkinter import filedialog
root=Tk()
root.title("Open Dialog Example")
def call_open():
    root.filename=filedialog.askopenfilename(initialdir="/python/tkinter",title="select a file",filetypes=(("png files","*.png"),("all files","*.*")))
    t1.insert(0,root.filename)

t1=Entry(root,width=100)
t1.pack()
b1=Button(root,text="Open",command=call_open).pack()
root.mainloop()
