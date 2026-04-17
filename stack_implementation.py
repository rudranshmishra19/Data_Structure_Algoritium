class mystack:
    def __init__(self,size):
        self.size=size
        self.top=-1
        self.arr=[None]*size  #create a fixed size of list

    def is_empty(self):
        return self.top==-1

    def is_full(self):
        return self.top==self.size-1

    def push(self,element):
     if self.is_full():
        print (f"cannot push {element} as stack is already full")
        return False #failure
     self.top+=1
     self.arr[self.top]=element
     return True

    def pop(self):
      if self.is_empty():
        print (f"cannot pop any element as stack is already empty")
        return None
      popped=self.arr[self.top]
      self.top-=1
      return popped # success

def peek(self,i):
    arrind=self.top-i+1
    if arrind<0:
        print("invalid index")
    else:
        return self.arr[arrind]    

def stackTop(self):
    return self.arr[self.top]

def stackBottom(self):
    return self.arr[0]    
def main():
    #create a stack of size 10
     s=mystack(10)


     while True:
        try:    
         option=int(input("enter 1 to push element , 2 to pop element,or 3 to exit:"))
        except ValueError:
            print("Invalid input. exiting....")
            break
        if option==3:
            print("Exiting program")
            break
        elif option ==1:
            try:
                element =int(input("Enter the element you want to insert:"))
            except ValueError:
                print ("Invalid element.Try again")
                continue
            if s.push(element):
                print(f"sucessfully pushed {element} element")
        elif option==2:
            popped=s.pop()
            if popped is not None:
                print(f"successfully popped {popped} element")

        else:
            print("Invalid input,pls enter 1,2,or 3 to exit")


#final stack status 
     if s.is_empty():
      print("The stack is empty")
     elif s.is_full():
         print("The stack is full")
     else:
            print("The stack is partially full")

#peeking the stack 
     for j in range (1,s.top+2):
         print(f"The current position of element {peek(s,j)} is :{j}")       

     print(f"The topmost element in stack is :{(stackTop(s))}")
     print(f"The bottom element in stack is  :{(stackBottom(s))}")
     

if __name__=="__main__":
    main()



         
        


