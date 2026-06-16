try:
    x=int(input("enter a number upto 100:"))
    if x>100:
        raise ValueError(x)
except ValueError:
        print(x,"is out of allowed range")
else:
            print(x,"is with in the allowed range")
