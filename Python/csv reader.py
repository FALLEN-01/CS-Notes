import csv
with open('emp.csv','r') as file:
    reader=csv.reader(file)
    for i in reader:
        print(i)
        
