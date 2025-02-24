def remove_duplicate(str1):
    l1=list(str1)
    str2=" "
    for i in l1:
        if i not in str2:
            str2=str2+i 
    return str2
str1=input('enter string')
rm=remove_duplicate(str1)
print(rm)
