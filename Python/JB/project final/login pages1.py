from tkinter import *
from tkinter import messagebox
root=Tk()

#geometery

root.title("User Login")
root.geometry("800x400")
name_var=StringVar()
passw_var=StringVar()
log=IntVar()

#this funtion detects the radio button selected and opens the corresponding login

def login():
    choice=log.get()
    if choice==1:
        login1()
    elif choice==2:
        login2()
    elif choice==3:
        login3()

#login page for admin
        
def login1():
    root=Toplevel()
    root.title("Admin Login")
    root.geometry("800x400")
    name_label = Label(root, text = 'Username', font=('calibre',10, 'bold'),height="2",width="20").pack()
    
    name_entry = Entry(root,textvariable = name_var, font=('calibre',10,'normal')).pack()

    passw_label = Label(root, text = 'Password', font = ('calibre',10,'bold'),height="2",width="20").pack()
    
    passw_entry=Entry(root, textvariable = passw_var, font = ('calibre',10,'normal'), show = '*').pack()
    
    sub_btn=Button(root,text = 'Submit',command = call1,height="2",width="20").pack()
    
    exit_button=Button(root,text="Exit",command=root.destroy,height="2",width="20").pack()

#login page for studnets
    
def login2():
    root=Toplevel()
    root.title("Teacher Login")
    root.geometry("800x400")
    name_label = Label(root, text = 'Username', font=('calibre',10, 'bold'),height="2",width="20").pack()
    
    name_entry = Entry(root,textvariable = name_var, font=('calibre',10,'normal')).pack()


    passw_label = Label(root, text = 'Password', font = ('calibre',10,'bold'),height="2",width="20").pack()
    
    passw_entry=Entry(root, textvariable = passw_var, font = ('calibre',10,'normal'), show = '*').pack()
    
    sub_btn=Button(root,text = 'Submit',command = call2,height="2",width="20").pack()
    
    exit_button=Button(root,text="Exit",command=root.destroy,height="2",width="20").pack()
    

#login pages for students
    
def login3():
    root=Toplevel()
    
    root.title("Student Login")

    root.geometry("800x400")
    
    name_label = Label(root, text = 'Username', font=('calibre',10, 'bold'),height="2",width="20").pack()
    
    name_entry = Entry(root,textvariable = name_var, font=('calibre',10,'normal')).pack()


    passw_label = Label(root, text = 'Password', font = ('calibre',10,'bold'),height="2",width="20").pack()
    
    passw_entry=Entry(root, textvariable = passw_var, font = ('calibre',10,'normal'), show = '*').pack()
    
    sub_btn=Button(root,text = 'Submit',command = call3,height="2",width="20").pack()
    
    exit_button=Button(root,text="Exit",command=root.destroy,height="2",width="20").pack()

#password for admin
    
    
def call1():
    root.title("Login")
    name=name_var.get()
    password=passw_var.get()
    print("The name is : " + name)
    print("The password is : " + password)
    if name and password != "":
        messagebox.showinfo("Login","login Successful")
    else:
        messagebox.showerror("Login","Login Failed")

#password for techers        
def call2():
    root.title("Login")
    name=name_var.get()
    password=passw_var.get()
    print("The name is : " + name)
    print("The password is : " + password)
    if name or password!="":
        messagebox.showinfo("Login","login Successful")
    else:
        messagebox.showerror("Login","Login Failed")

#password for students        

def call3():
    root.title("Login")
    name=name_var.get()
    password=passw_var.get()
    print("The name is : " + name)
    print("The password is : " + password)
    if name or password!="":
        messagebox.showinfo("Login","login Successful")
    else:
        messagebox.showerror("Login","Login Failed")


#main pgm call
r1=Radiobutton(root,text="Admin",variable=log,value=1,height="2",width="20").pack()

r2=Radiobutton(root,text="Teacher",variable=log,value=2,height="2",width="20").pack()

r3=Radiobutton(root,text="Student",variable=log,value=3,height="2",width="20").pack()

b1=Button(root,text="Login",command=login,height="2",width="20").pack()

exit_button=Button(root,text="Exit",command=root.destroy,height="2",width="20").pack()

'''
command=lambda:[funcA(), funcB(), funcC()]
 command to call multiple funtions in order in sinle command

 '''
