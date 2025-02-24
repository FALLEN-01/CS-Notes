from tkinter import *
from tkinter.ttk import *
def callback(eventObject):
    if combobox.current()==0:
        label1.configure(text="You Have Selected First Item"+combobox.get())
    elif combobox.current()==1:
        label1.configure(text="You Have Selected Second Item"+combobox.get())
    elif combobox.current()==2:
        label1.configure(text="You Have Selected Third Item"+combobox.get())
    elif combobox.current()==3:label1.configure(text="You Have Selected Forth Item"+combobox.get())

window=Tk()
window.title("Combo Box ")
window.geometry("400x300")
combobox=Combobox(window)
items=("Mosa","Jean","Hil","Hello")
combobox["values"]=items
combobox.grid(column=0,row=0)
combobox.current(0)
combobox.bind("<<ComboboxSelected>>",callback)
label1=Label(window,text="---")
label1.grid(column=1,row=0)
window.mainloop() 
