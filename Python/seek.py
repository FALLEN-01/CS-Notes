'''
f=open('story.txt','r')
f2=open('dup.txt','w')
w=input('enter word')
w1=input('enter reword')
for
f.close()
f2.close()
f1=open('dup.txt','r')
print(f1.read())

#captailize  first word
f=open('story.txt','r')
x=f.readlines()
str=''
for i in x:
    y=i.rstrip()
    print(y)
    if y[0].islower:
        b=y[0].upper()
        str=str+b+y[1:len(y)+1]+'\n'
    else:
        str+=y+'\n'
print(str)
 '''
f=open('story.txt','r')
print(f.read())
f.close()

def long():
    f=open('story.txt','r')
    x=f.readlines()
    for i in x:
        c=0
        if len(i)>c:
            c=len(i)
            lo=i
    print('largest is',lo)

long()
        
