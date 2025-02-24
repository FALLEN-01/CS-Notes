import os
import pickle
stu={}
found=False
fin=open('stud.dat','rb')
f=open('temp.dat','wb')
r=int(input('enter roll no.'))
s={}
try:
    while True:
        stu=pickle.load(fin)
        if stu["roll no"]==r:
            print(stu)
            nm=input('enter name for modifiaction')
            stu['name']=nm
            m=float(input('enter marks for modification'))
            stu["mark"]=m
            pickle.dump(stu,f)
            found=True
        else:
            pickle.dump(stu,f)

except EOFError:
    pass
fin.close
f.close
if found==False:
    print('no such record')
else:
    os.remove('stud.dat')
    os.remove('temp.dat','stud.dat')
    print('recoed is updated successfully')
