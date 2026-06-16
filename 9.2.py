file_path="output.txt"
with open(file_path,"w")as file:
    #write content to the file
    file.write("this is a sanmple text")
    print("content written to ",file_path)
