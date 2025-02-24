from tkinter import *
from tkinter import messagebox
def call_me():
    messagebox.showinfo("Success","Installation Completed")
def call_me1():
    messagebox.showerror("Failed","Installation Incompleted")

window=Tk()
window.geometry("400x300")
b=Button(window,text="Message",command=call_me)
b.pack()
b1=Button(window,text="Message",command=call_me1)
b1.pack()
window.mainloop() 
