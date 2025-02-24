#read contents of file

f=open('rev.txt','r')
r=f.read()
print(r)

#delete not working    
f=open('rev.txt','r')
r=f.readlines()
l=[]
word=input('Enter the word: ')
for i in r:
    str=""
    st=i.split(' ')
    print(st)
    if word in st:
        st.remove(word)
        for k in st:
            str+=k+" "
        str+="\n"
        l.append(str)
    else:
        l.append(i)
print(l)
f.close()
f=open("story.txt","w")
f.writelines(l)
f.close()

'''

#modify

f=open("rev.txt","r")
l=[]
x=f.readlines()
j=input("enter word to be modified")
for i in x:
    str=""
    w=i.split()
    if j in w:
        d=input("enter modified word")
        idx=w.index(j)
        w[idx]=d
        for k in w:
            str+=k+" "
        str+="\n"
        l.append(str)
    else:
        l.append(i)
print(l)
f.close()

#copy

file=open("rev.txt","r")
infile=open("rev1.txt","w")
for i in file:
    infile.write(i)
file.close()
infile.close()
print("the content of the new file\n")
infile=open("daddy.txt","r")
for item in infile:
    print(item)
infile.close()

'''

