#read file
import pickle
stu={}
fin=open('stud.dat','rb')
try:
    print('file stud,dat store the records')
    while True:
        stu=pickle.load(fin)
        print(stu)
except EOFError:
    pass
fin.close
