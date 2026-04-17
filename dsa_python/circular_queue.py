class CircularQueue:
    def __init__(self,size):
        self.size=size
        self.arr=[None]*size
        # front
        self.f=0
        # Rear
        self.r=0

    def is_empty(self):
        return self.f==self.r

    def is_full(self):
        return (self.r+1)%self.size==self.f
    
    def enqueue(self,value):
        if self.is_full():
            print(f"Cannot insert{value} ,queue is full")
            return
        # update rear 
        self.r=(self.r+1)%self.size
        self.arr[self.r]=value

    
    def dequeue(self):
        if self.is_empty():
            print("Cannot delete any element as queue is already empty")
            return -1
        self.f=(self.f+1)%self.size
        a=self.arr[self.f]
        return a
    
    def display(self):
        if self.is_empty():
            print("Queue is empty")
            return
        i=(self.f+1)%self.size
        while i!=(self.r+1)%self.size:
            print(self.arr[i],end=" ")
            i=(i+1)%self.size
        print()

            

# Main
q=CircularQueue(10)
q.display() 
               
q.enqueue(12)
q.enqueue(13)

print("Sucessfully removed",q.dequeue())
print("Sucessfully removed",q.dequeue())


q.display()                