class Node:
    def __init__(self,data):
        self.data=data
        self.next=None

def is_empty(front):
        return front is None
    
def enqueue(front_rear,value):
    front,rear=front_rear
    newNode=Node(value)
    # if queue is empty
    if front==None:
        front=rear=newNode
        return front,rear
    else:
        rear.next=newNode
        rear=newNode

        print(f"Sucessfully enqueued {value}")
        return front,rear

def dequeue(front_rear):
    front,rear=front_rear
        
    if is_empty(front):
        print("Queue is empty")
        return -1, front, rear

    val=front.data
    front=front.next

    if front is None:
        rear=None

    return val,front,rear

#main program
front=None
rear=None

front,rear=enqueue((front,rear),4)
front,rear=enqueue((front,rear),5)
front,rear=enqueue((front,rear),7)

val,front,rear=dequeue((front,rear)) 
print(f"Sucessfully dequeued {val} element")

val,front,rear=dequeue((front,rear)) 
print(f"Sucessfully dequeued {val} element")

val,front,rear=dequeue((front,rear)) 
print(f"Sucessfully dequeued {val} element")

print("Final status")
if is_empty(front):
    print("Queue is empty")
else:
    print("Queue is partially full")


          

        

      



        
        