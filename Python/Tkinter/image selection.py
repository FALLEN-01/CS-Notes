from PIL import ImageTk,Image
from tkinter import *
def ground():
    root.configure(bg="red")

root=Tk()
from PIL import Image
filen =r'C:\Users\jeffi\OneDrive\Pictures\WALLPAPERS\cd.jpg'#file location

img = Image.open(filen)
img.save('icon.ico',format = 'ICO', sizes=[(32,32)])

root.title("Image Placement")
root.iconbitmap("icon.ico")

my_img=PhotoImage(file="icon.ico")
my_label=Label(root,image=my_img,width=100,height=100)
my_label.pack()
root.mainloop()
