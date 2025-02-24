#search
import pickle
stu={}
found=False
fin=open('stud.dat',"rb")
r=int(input('enter roll no'))
try:
    print('searching in file stud.dat')
    while True:
        stu=pickle.load(fin)
        if stu['roll no']==r:
            print(stu)
            found=True
except EOFError:
    pass
if found==False:
    print('no such recoed')
else:
    print('search is successfull')
fin.close
