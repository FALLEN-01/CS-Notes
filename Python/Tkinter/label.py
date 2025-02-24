from tkinter import *
top=Tk()
def bgchange():
    top.config(bg="blue")

top.geometry("500x400")
top.config(bg="red")
b1=Button(top,text="Click Here",command=bgchange)
b1.grid(row=7,column=7)
top.mainloop() 
