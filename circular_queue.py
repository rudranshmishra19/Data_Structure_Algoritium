class circular:
    def __init__(self,size):
        self.size=size
        self.f=0    #front pointer(index just before front element)
        self.r=0    #rear pointer (index at rear element)
        self.arr=[None]*size

    def is_full(self):
        return (self.r+1)%self.size==self.f 

    def is_empty(self):
        return self.r==self.f

    def enqueue(self,value):
        if self.is_full():
            return False
        else:
            self.r=(self.r+1)%self.size
            self.arr[self.r]=value

            return True
    def dequeue(self):
        if self.is_empty():
            return None
        else:
            self.f=(self.f+1)%self.size
            return self.arr[self.f]
                 
 
    def display(self):
        if self.is_empty():
            print("Queue is empty")
            return  
        i=(self.f+1)%self.size
        while i!=(self.r+1)%self.size:
            print(f"Element :{self.arr[i]}")
            i=(i+1)%self.size

def main():
    q=circular(4)
    
    while True:
        try:
            option=int(input("Enter 1 to add element, 2 to delete element,3 to exit program :"))
        except ValueError:
            print("Invalid input . Exiting program")
            break

        if option==3:
         print("Exiting program ")
         break
    
        if option == 1:
            try:
                element = int(input("Enter the element you want to insert: "))
            except ValueError:
                print("Invalid element. Try again.")
                continue
           
            if q.enqueue(element):
                print(f"Sucessfully enqueued {element}")
            else:
                print("Queue is full ,could not enqueue ")

        elif option==2:
            element=q.dequeue()
            if element is None:
                print("Queue is empty.cannot dequeue")
            else:
                print("Successfully dequeued {element}")
        else:
            print("Invalid input .please enter 1,2 or 3")  

    #Display current elements in queue
    print("\nCurrent elements in the queue")
    q.display()


    #check queue  status
    if q.is_empty():
        print("Queue is empty")
    elif q.is_full():
        print("Queue is full")
    else:
        print("Queue is partially full")

if __name__=="__main__":
    main()                                  

              


        

