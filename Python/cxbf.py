def up(d,n=50):
    for i in range(len(d)):
        d[i]-=n
    return d
d=[100,200,300,400,500]
x=up(list(d),20)
y=up(d)
print(x)
print(y)
print(d)
