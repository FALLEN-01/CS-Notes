#deletion
import os
import pickle
stu={}
f=open('stud.dat','rb')
f1=open('temp.dat','wb')
r=int(input('enter roll no.'))
found=False
try:
    while True:
        stu=pickle.load(f)
        print(stu)
        if stu["roll no"]!=r:
            pickle.dump(stu,f1)
            found=True
except EOFError:
    pass
f.close()
f1.close()
if found==False:
    print('no such record')
else:
    os.remove("stud.dat")
    os.rename("temp.dat","stud.dat")
    print("record is deleted successfully")
