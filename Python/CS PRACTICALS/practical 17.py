#AIM: Write a program that accepts a string, and using stack operations (PUSH & POP), checks whether the inputted string is a palindrome or not.

def stk_palin(s):
    s=list(s)
    stk=[]
    for i in s:
        stk.append(i)
    st=[]
    if stk==[]:
        print ("Empty Stack")
    else:
        st=s[::-1]
    if s==st:
        print ("Palindrome")
    else:
        print ("Not Palindrome")
s=input ("Enter the string: ")
stk_palin(s)
