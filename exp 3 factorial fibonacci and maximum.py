#Exp 3= factorial, fibonacci series and max number without using the built-in function
#factorial of a number
n=int(input("Enter the number whose factorial number you want to find="))
fact=1
if (fact<0):
    print("Factorial doesn't exist")
elif (fact==0):
    print("Factorial of the number is 1")
else:
    for i in range (1,n+1):
        fact=fact*i
    print("Factorial of ",n," is",fact)


#fibonacci series
n=int(input("Enter the number of terms that you want in the fibonacci series="))
a=0
b=1
count=0
if (n<=0):
    print("Enter natural number")
elif (n==1):
    print("Fibonacci series=",a)
else:
    while count<n:
        print(a)
        i=a
        a=b
        b=i+a
        count+=1


#maximum number without built-in function
list1=[]
n=int(input("Enter the number of terms you want in the list="))
for i in range (1,n+1):
    a=int(input("Enter the number="))
    list1.append(a)
print("List=",list1)
max=0
for i in list1:
    if i>max:
        max=i
print("Maximum value in the list=",max)


#maximum number without built-in function and then finding its maximum factorial
list1=[]
n=int(input("Enter the number of terms you want in the list="))
for i in range (1,n+1):
    a=int(input("Enter the number="))
    list1.append(a)
print("List=",list1)
max=0
for i in list1:
    if i>max:
        max=i
print("Maximum value in the list=",max)
fact=1
if (fact<0):
    print("Factorial doesn't exist")
elif (fact==0):
    print("Factorial of the number is 1")
else:
    for i in range (1,max+1):
        fact=fact*i
    print("Factorial of ",max," is",fact)



