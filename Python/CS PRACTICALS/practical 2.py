def bin(str1):
    str2=" "
    for i in str1:
        if i in 'AEIOUaeiou':
            str2=str2+"0"
        else:
            str2=str2+"1"
    return str2


str1=input('Enter String')
r=bin(str1)
print(r)
