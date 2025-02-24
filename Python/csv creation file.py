import csv
with open('emp.csv','a',newline="") as file:
    writer=csv.writer(file)
    while True:
        emo=int(input('enter employee number'))
        n=input('enter employee name')
        sal=int(input('enter salary'))
        writer.writerow([emo,n,sal])
        ch=input('do you want to add a record (y/n)')
        if ch not in 'Yy':
            break
        
