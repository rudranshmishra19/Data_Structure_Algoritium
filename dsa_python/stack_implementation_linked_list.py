class Node:
    def __init__(self,value):
        self.value=value
        self.next=None

# Stack class 
class Stack:
    def  __init__(self):
        self.top==None
    
    def isEmpty(self):
        return self.top is None
    
    def push(self,item):
        new_node=Node(item)
        new_node.next=self.top
        self.top=new_node
        print(f"{item} pushed to stack ")


    def pop(self):
        if self.isEmpty():
            print("Stack Underflow! cannot pop")
            return None
        popped_item=self.top.data
        self.top=self.top.next
        return popped_item

    def display(self):
        if self.isEmpty():
            print("Stack is empty!")
            return 
        print("Stack elements (top->bottom )",end=" ")
        current=self.top
        while current:
            print(current.data,end=" ")
            current.current.next
        print()
                