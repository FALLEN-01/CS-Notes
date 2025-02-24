#create binary file
import pickle
stu={}
stufile=open('stud.dat','wb')
ans='y'
while ans=='y':
    rno=int(input('enter roll no.'))
    name=input('enter name')
    mark=float(input('enter mark'))
    stu['roll no']=rno
    stu['name']=name
    stu['mark']=mark
    pickle.dump(stu,stufile)
    ans=input('want to add more rcords (y/n) :')
stufile.close
print('pgm ended')
