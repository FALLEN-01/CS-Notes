try:
    f=open("run.txt","r")
    x=f.readlines()
    for i in x:
        a=i.split(' ')
        for j in a:
            print(j,end='@')
        
except:
    print('Error , File not found')
