class Queue:
    def __init__(self,size):
        self.size=size
        self.f=-1
        self.r=-1
        self.arr=[0]*size

    def is_full(self):
        return self.r == self.size-1

    def is_empty(self):
        return self.f==self.r

    def enqueue(self,value):
        if self.is_full():
            print("Queue is full")
            return
        self.r+=1
        self.arr[self.r]=value
        print(f"Sucesfully enqueued {value}")        
    
    def dequeue(self):
        if self.is_empty():
            print("Queue is empty")
            return -1
        else:
            a=-1
            self.f+=1
            a=self.arr[self.f]
            return a

q=Queue(10)

q.enqueue(2)
q.enqueue(3)
q.enqueue(4)

# dequeue operation 
print(f"Sucesffully dequeue {q.dequeue()} element")
print(f"Sucesffully dequeue {q.dequeue()} element")

if q.is_empty():
    print("Queue is empty")
elif q.is_full():
    print("Queue is full")  
else:
    print("Queue is partially full")    



        