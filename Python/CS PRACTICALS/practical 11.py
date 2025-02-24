f=open("run.txt","r")
x=f.readlines()
l=[]
for st in x:
    if st[0] not in "AaEIUOeiou":
        l.append(st)
    f.close()
f=open("copy.txt","a")
for i in l:
    f.write(i)
    f.write("\n")
f.close()

f=open("copy.txt","r")
print(f.read())
f.close()
