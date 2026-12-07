class students:
    def __init__ (self , name : str , age : int , score : float) -> None:
        self.name = name
        self.age = age
        self.score = score

    def display(self) ->None:
        print (f"Ten: {self.name} - Tuoi: {self.age} - Diem: {self.score}")

def add_student(student_list : list , new_student : students) ->None:   #Ham doc lap!
        student_list.append (new_student)

def log_action(func):                                                   #Ham doc lap!
        def wrapper (*args , **kwargs):
            print  ("--Dang thuc hien thao tac...--")
            result = func(*args , **kwargs)
            print ("--Thao tac hoan tat-- ")
            return result
        return wrapper

def get_scores(student_list : list):
     for z in student_list:
          yield z.score             #Tra ve lan luot cac gia tri score trong list


student: list = []

hs1 = students("An" , 18 , 8)
hs2 = students("Binh" , 18 , 10)
hs3 = students("Chi" , 18 , 9)
hs4 = students("Dung" , 18 , 5)
hs5 = students("Minh" , 18 , 7)

student.append(hs1)
student.append(hs2)
student.append(hs3)

for i in student:
    i.display()


@log_action         # Decorator (Nam ngoai class)
def add_student(student_list : list , new_student : students) -> None:
    student_list.append(new_student)

@log_action
def remove_student(student_list : list , name : str) -> bool:
     for t in student_list:
          if t.name == name:
             student_list.remove(t)
             return True
     return False

@log_action
def find_student (student_list : list , name :str) -> bool:
     for t in student_list:
          if t.name == name:
               return t
     return None
               

add_student ( student ,hs4 )
add_student ( student ,hs5 )

for k in student:
     k.display()


print ("--Dang tinh diem trung  binh--")

average = sum(get_scores(student)) / len(student)      # len() dung de do do dai cua list
                                                       # sum() dung de tong cac gia tri duoc tra lai

print (f"Diem_trung_binh = {average}")


class StudentFileManager:
     def __init__ (self , filename: str , mode: str ) -> None:
          self.filename = filename
          self.mode = mode

     def __enter__(self):
          self.file = open(self.filename , self.mode)
          return self.file

     def __exit__(self , exc_type , exc_value , traceback):
           self.file.close()
           if exc_type:
                print (f"Co loi! {exc_value} ")
           else:
                print ("Da dong file thanh cong !")

with StudentFileManager ("hocsinh.txt" , "w") as file:
     for j in student:
          file.write(f"{j.name},{j.age},{j.score} \n")


loaded_student : list = []

try:
    with StudentFileManager("hocsinh.txt" , "r") as file:
         for line in file:
              parts = line.strip().split(",")
              name = parts[0].strip()
              age = int(parts[1].strip())
              score = float (parts[2].strip()) 
              new_student = students(name , age , score)
              loaded_student.append(new_student)
         for d in loaded_student:
              d.display()

except FileNotFoundError:
     print("File khong ton tai!")

success = remove_student(student , "Dung")
if success == True:
          print (f"Da xoa thanh cong hoc sinh: Dung")
else:
          print (f"Khong co hoc sinh Dung trong danh sach!")

print ("--Danh sach sau khi chinh sua la--")

for y in student:
     y.display()

x = find_student (student , "Hoa")

if x is not None:                    # Voi None, False ,true nen dung is,is not
     x.display()
else:
     print ("Khong tim thay hoc sinh!")





     



          
          
