from tkinter import*

def open():
     top=Toplevel()
     top.title("Login")
     lbl=Label(top,text="Login Page").pack()
     b2=Button(top,text="Cancel",command=top.destroy).pack()
     
root=Tk()
i=IntVar()
r=StringVar()
r1=Radiobutton(root,text="Admin",value=1,variable=i)
r2=Radiobutton(root,text="Teacher",value=2,variable=i)
r3=Radiobutton(root,text="Student",value=3,variable=i)
r1.pack()
r2.pack()
r3.pack()
button=Button(root,text="Login",command=open)
button.pack()
res=Label(root,textvariable=r)
res.pack()
root.geometry("300x300+120+120")
root.mainloop() 
