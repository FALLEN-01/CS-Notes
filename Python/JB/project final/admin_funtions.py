import csv
from tkinter import *
from tkinter import messagebox
root=Tk()

#geometery

root.title("Admin Command Panel")
root.geometry("800x400")
FA=IntVar()
FA1=IntVar()
FA2=IntVar()
name_var=StringVar()
passw_var=StringVar()

#student or teacher selection
def log1():
    ch1=FA.get()
    if ch1==1:
        adminteacher()
    elif ch1==2:
        adminstudent()
        
#STUDENT DATA OPENER
def adminstud():
    ch3=FA1.get()
    if ch3==1:
        messagebox.showinfo("Admin Funtions","User Creation selected")
        User_Creation()
    elif ch3==2:
        messagebox.showinfo("Admin Funtions","User Check selected")
    elif ch3==3:
        messagebox.showinfo("Admin Funtions","User Updation selected")
    elif ch3==4:
        messagebox.showinfo("Admin Funtions","User Deletion selected")


#TEACHER DATA OPENER
def adminteach():
    ch2=FA2.get()
    if ch2==1:
        messagebox.showinfo("Admin Funtions","User Creation selected")
    elif ch2==2:
        messagebox.showinfo("Admin Funtions","User Check selected")
    elif ch2==3:
        messagebox.showinfo("Admin Funtions","User Updation selected")
    elif ch2==4:
        messagebox.showinfo("Admin Funtions","User Deletion selected")

# student user selection
def adminstudent():
    root=Toplevel()
    root.geometry("800x400")
    root.title("Student Data")
    
    rs1=Radiobutton(root,text="User Creation",variable=FA1,value=1,height="2",width="20").pack()

    rs2=Radiobutton(root,text="User Check",variable=FA1,value=2,height="2",width="20").pack()

    rs3=Radiobutton(root,text="User updation",variable=FA1,value=3,height="2",width="20").pack()

    rs4=Radiobutton(root,text="User Deletion",variable=FA1,value=4,height="2",width="20").pack()

    bs2=Button(root,text="Login",command=adminstud,height="2",width="20").pack()

    exit_button=Button(root,text="Exit",command=root.destroy,height="2",width="20").pack()

# teacher user selection
def adminteacher():
    root=Toplevel()
    root.geometry("800x400")
    root.title("Teacher Data")
    
    rt1=Radiobutton(root,text="User Creation",variable=FA2,value=1,height="2",width="20").pack()

    rt2=Radiobutton(root,text="User Check",variable=FA2,value=2,height="2",width="20").pack()

    rt3=Radiobutton(root,text="User updation",variable=FA2,value=3,height="2",width="20").pack()

    rt4=Radiobutton(root,text="User Deletion",variable=FA2,value=4,height="2",width="20").pack()

    bt2=Button(root,text="Login",command=adminteach,height="2",width="20").pack()

    exit_button=Button(root,text="Exit",command=root.destroy,height="2",width="20").pack()
    

    
#main
rb1=Radiobutton(root,text="Teacher Data ",variable=FA,value=1,height="2",width="20").pack()

rb2=Radiobutton(root,text="Sudent data",variable=FA,value=2,height="2",width="20").pack()

b2=Button(root,text="Login",command=log1,height="2",width="20").pack()

exit_button=Button(root,text="Exit",command=root.destroy,height="2",width="20").pack()

