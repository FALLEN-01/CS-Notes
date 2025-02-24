#AIM: Write a program that accepts a string containing parentheses, and check whether the The program must use stack operations

def balance(st):
    l=[]
    for i in range(len(st)):
        if st[i]=='(':
            l+=[st[i]]
        if st[i]==')':
            if '(' in l:
                l.pop()
            else:
                l+=[st[i]]
    print(l)
    if l:
        print('Given string with parantheses is not balanced')
    else:
        print('Given string with parantheses is balanced')
        
st=input('Enter String : ')
balance(st)

'''
l=[]
for i in range(len(st)):
if st[i]=='(':
        l+=[st[i]]
if st[i]==)
if (in l:
l.remo
