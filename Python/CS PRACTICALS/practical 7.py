def counts(lst):
    d = {}
    for i in lst:
        freq=lst.count(i)
        d[i]=freq
    return d
x=counts([1,1,1,1,1,1,1,2,2,3,3,3,4,4,4,5])
print(x)
