import csv
l=[]
check=False
emo=input('enter employee number')
with open('emp.csv','r') as file:
    reader=csv.reader(file)
    l=list(reader)
    for i in l:
        if i[1]==emo:
            l.remove(i)
            check=True
    if check==False:
        print('employee not found')
    else:
        with open('emp.csv','w',newline="") as file:
            writer=csv.writer(file)
            writer.writerows(l)
            print('recoed is deleted succesfully')
