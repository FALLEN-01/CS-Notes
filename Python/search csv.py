import csv
emo=input('enter employee number')
check=False
with open('emp1.csv','r') as file:
    reader=csv.reader(file)
    for i in reader:
        if i[1]==emo:
            print(i)
            check=True
    if check==False:
        print('not found')
