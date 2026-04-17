class queue:
    def __init__(self,size):
        self.size=size
        self.arr=[None]*size
        self.f=-1
        self.r=-1

    def is_empty(self):
        return self.f==self.r

    def is_full(self):
        return self.r==self.size-1
    
    def enqueue(self,value):
        if self.is_full():
            print(f"Cannot insert{value} ,queue is full")
            return
        self.r+=1
        self.arr[self.r]=value       
    
    def dequeue(self):
        if self.is_empty():
            print("Cannot delete any element as queue is already empty")
            return -1
        self.f+=1
        a=self.arr[self.f]
        return a
    def display(self):
        if self.is_empty():
            print("Queue is empty")
            return

        for i in range(self.f+1,self.r+1):
            print(self.arr[i],end=" ")
        print()
            

# Main
q=queue(10)
q.display() 
               
q.enqueue(12)
q.enqueue(13)

print("Sucessfully removed",q.dequeue())
print("Sucessfully removed",q.dequeue())


q.display()                