def next_level(m1,m2,m3,m4,m5,m6):
    l=[m1,m2,m3,m4,m5,m6]
    l.sort()
    l.pop(0)
    s=sum(l)
    print('total: ',s)
    if s>=200:
        print("Pass")
    else:
        print("Repeat")

        
while input('Do want to calcuate') in 'Yy':
    m1=eval(input('Enter mark'))
    m2=eval(input('Enter mark'))
    m3=eval(input('Enter mark'))
    m4=eval(input('Enter mark'))
    m5=eval(input('Enter mark'))
    m6=eval(input('Enter mark'))
    next_level(m1,m2,m3,m4,m5,m6)
