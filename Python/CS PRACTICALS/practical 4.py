l=[]
l1=[]
while input('Do you want to add Email :') in 'Yy':
    str1=input('Enter Email ID')
    l=str1
    x=l.split("@")
    print(x)
    l1.append(x)
print('Added sucessfullly')

ch=False
while input('Do you want to Search :') in 'Yy':
    domain=input('Enter Domain name too be searched')
    ch=False
    for i in l1:
        if i[1]==domain:
            print('Username :',i[0])
            ch=True
    if ch==False:
        print('Email with this Domain not found')
