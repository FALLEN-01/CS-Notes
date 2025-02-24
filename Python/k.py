'''
def fib(n):
    a, b = 0, 1
    while a < n:
        print(a, end=' ')
        a, b = b, a+b
    print()
fib(1000)
'''
def am(n):
    x=n
    c=0
    while x>0:
        c=c+(x%10)**3
        print(c)
        x=x//10
        print(x,'w')
    if n==c:
        print('amstrong')
    else:
        print('not amstrong')
    
am(407)
