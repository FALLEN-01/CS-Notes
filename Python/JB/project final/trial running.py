from tkinter import *
from tkinter.ttk import *

root=Tk()
root.title("User Creation")
root.geometry("600x500")

ID_var=StringVar()
name_var=StringVar()
Stream_var=StringVar()
Email_var=StringVar()
passw_var=StringVar()

ID_label = Label(root, text = 'User ID', font=('calibre',10, 'bold'),width="20").pack()
    
ID_entry = Entry(root,textvariable = ID_var, font=('calibre',10,'normal')).pack()

name_label = Label(root, text = 'Name', font=('calibre',10, 'bold'),width="20").pack()
    
name_entry = Entry(root,textvariable = name_var, font=('calibre',10,'normal')).pack()

Stream_label = Label(root, text = 'Stream', font=('calibre',10, 'bold'),width="20").pack()
    
Stream_entry = Entry(root,textvariable = Stream_var, font=('calibre',10,'normal')).pack()

email_label = Label(root, text = 'Email', font=('calibre',10, 'bold'),width="20").pack()
    
email_entry = Entry(root,textvariable = Email_var, font=('calibre',10,'normal')).pack()


def callback(eventObject):
 if combobox.current()==0:
     role='T'
     label1.configure(text="You Have Selected Teacher")
     
 elif combobox.current()==1:
     role='S'
     label1.configure(text="You Have Selected Student")

Role_label = Label(root, text = 'Role', font=('calibre',10, 'bold'),width="20").pack()

combobox=Combobox(root)
items=("T","S",)
combobox["values"]=items
combobox.pack()
combobox.current(0)
combobox.bind("<<ComboboxSelected>>",callback)
label1=Label(root,text="---")
label1.pack()


passw_label = Label(root, text = 'Password', font = ('calibre',10,'bold'),width="20").pack()

passw_entry=Entry(root, textvariable = passw_var, font = ('calibre',10,'normal'), show = '*').pack()

UID=ID_var.get()
Name=name_var.get()
Stream=Stream_var.get()
Email=Email_var.get()
password=passw_var.get()

def print1():
    UID=ID_var.get()
    Name=name_var.get()
    Stream=Stream_var.get()
    Email=Email_var.get()
    password=passw_var.get()
    print(''+UID+Name+Stream+Email+password)
    print('thanks')
    
ub_btn=Button(root,text = 'Submit',command = print1,width="20").pack()
