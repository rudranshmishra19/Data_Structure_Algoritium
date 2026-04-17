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
    if front is None:
        front=rear=newNode
       
    else:
        rear.next=newNode
        rear=newNode

    print(f"Sucessfully enqueued {value} at rear")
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

def enqueueF(front_rear,value):
    front,rear=front_rear
    newNode=Node(value)
    #check if queue is empty
    if front is None:
        front=rear=newNode
        return front,rear
    else:
        newNode.next=front
        front=newNode
        
    print(f"Sucessfully enqueued {value} at front")
    return front,rear   

def dequeueR(front_rear):
    front,rear=front_rear
    if is_empty(front):
        print("Queue is empty")
        return -1,front,rear
    # case only if there is one element
    if front is rear:
        val=rear.data
        front=rear=None
        return val,front,rear
    # Travesre to the second last node
    tempNode=front
    while(tempNode != rear):
        tempNode=tempNode.next
    val=rear.data
    rear=tempNode
    rear.next=None
    return val,front,rear
    
#main program
front=None
rear=None

front,rear=enqueue((front,rear),4)
front,rear=enqueue((front,rear),5)
front,rear=enqueue((front,rear),7)
front,rear=enqueueF((front,rear),9)

val,front,rear=dequeue((front,rear)) 
print(f"Sucessfully dequeued {val} at front")

val,front,rear=dequeue((front,rear)) 
print(f"Sucessfully dequeued {val} at front")

val,front,rear=dequeue((front,rear)) 
print(f"Sucessfully dequeued {val} at front")

val,front,rear= dequeueR((front,rear))
print(f"Sucessfully dequeued {val} at rear")


print("Final status")
if is_empty(front):
    print("Queue is empty")
else:
    print("Queue is partially full")


          

        

      



        
        