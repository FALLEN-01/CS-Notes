import csv
l=[]
check=False
emo=input('enter employee number')
with open('emp.csv','r') as file:
    reader=csv.reader(file)
    for i in reader:
        if i[0]==emo:
            n=input('enter employee name')
            sal=int(input('enter salary'))
            data=[emo,n,sal]
            l+=[data]
            check=True
        else:
            l=l+[i]
    if check==False:
        print('employee not found')
    else:
        with open('emp.csv','w',newline="") as file:
            writer=csv.writer(file)
            writer.writerows(l)
            print('modified successfully')
