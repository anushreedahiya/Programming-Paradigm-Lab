#Exp 4= phonebook, reverse, prime number return 1, month name, class read..sort and display
#phone book for to store 'n' names and performing initialize, adding, removing operations
n=int(input("How many contacts do you want to add="))
phonebook={}
for i in range(n):
    name=input("Enter the name=")
    number=int(input("Enter phone number="))
    phonebook[name]=number
search=int(input("enter number you want to search:"))
for i in phonebook:
    if (phonebook[i]==search):
        print(i)
        break


'''
# online compiler code
phonebook = {}
n = int(input("Enter total number of entries to create a telephone book= "))
for i in range (n):
    name=input("Enter a name=")
    number=int(input("Enter the phonenumber="))
    phonebook[number]=name
search_phone=int(input("Enter number to search in the phonebook="))
if number==search_phone:
    print("Name associated with the searched number=", phonebook[number])
else:
    print("Number does not exit")
'''


#reverse of the given integer using function
def reverse (num):
    rev=0
    while (num>0):
        remain=num%10  #gives remainder
        rev=rev*10+remain
        num=num//10  #divides and dont store remainder parts
    print("Reverse of the given number=", rev)

num=int(input("Enter an integer whose reverse you want to find="))
reverse (num)


#prime number using function
def prime (num):
    if (num==2):
        return 1
    else:
        for i in range (2, num):
            if (num%i==0):
                return 0
    return 1

num=int(input("Enter the number to check if it is prime number="))
print("Returning 1 if number is prime otherwie 0")
result=prime(num)
if (result==0):
    print(result)
    print("Entered value is not a prime number")
else:
    print(result)
    print(num, "is a prime number")


#month name and number using python
def month (num):
    namemonth=["January", "February", "March", "April", "May", "June", "July"
               , "August", "September", "October", "November", "December"]
    if (num<1 or num>12):
        print("Entered value doesn't exist between 1 to 12")
    else:
        name=namemonth[num-1]
        print("Corresponding month name=", name)

num=int(input("Enter a number between 1 to 12 to display corresponding month name="))
month(num)


#create a class which can accept N numbers
#functions to read data, sort data and display it
n = int(input("Enter No. of element="))
class sortNumbers:
    def __init__(self):
        self.number = []
    def read(self):
        for i in  range(n):
            x = int(input(f"Input {i+1} element="))
            self.number.append(x)
    def sort(self):
        self.number.sort()
    def printf(self):
        print(self.number)
N1 = sortNumbers()
N1.read()
N1.sort()
N1.printf()





'''
class sortnumber:
    #getting the list of numbers from the user
    def get_data(self):
        num=int(input("How many numbers you want to sort ? ="))
        print("Enter the numbers you want to sort=") 
        for i in range(0,num):
            numbers.append(int(input()))
    
    #sorting the list using bubble sort
    def sort_data(self):
        for i in range(len(numbers)-1):
            for j in range(len(numbers)-i-1):
                if numbers[j]>numbers[j+1]:
                    numbers[j], numbers[j+1] = numbers[j+1], numbers[j]
    
    # Display the list
    def display_data(self):
        for number in numbers:
            print(number, end=" ")

numbers=[]
sort_num=sortnumber()
sort_num.get_data()
print("Unsorted List: ")
sort_num.displaydata()
# Call the sorting function and show the result
sort_num.sort_data()
print("\nSorted List: ")
sort_num.display_data()
'''

