'''
def long():
    f=open('.txt','r')
    x=f.readlines()
    for i in x:
        c=0
        if len(i)>c:
            c=len(i)
            lo=i
    print('largest is',lo)
        
'''

import random
x=random.random()
y=random.randint(0,4)
print(int(x),':',y+int(x))
