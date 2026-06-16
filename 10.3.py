try:
    num=int(input("enter a number:"))
    result=10/num
except ValueError:
    print("error Invalid input! plese enter a valid number")
except ZeroDivisionError:
    print("error:Division by zero!")
else:
    print("result:",result)
