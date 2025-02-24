def mod():
    c=0
    k=1
    d={}
    f=open("run.txt","r")
    l=[]
    x=f.readlines()
    j=input("enter word")
    for i in x:
        str=""
        w=i.split()
        if j in w:
            c=c+1
        d[k]=c
        k+=1
        c=0
    print(d)
mod()
            
