class StackNode:
    """Node structure for stack """
    def __init__(self,data):
        self.data=data
        self.next=None

class Stack:
      '''Stack implementation using a linked list'''
      def __init__(self):
           self.top =None  #Assign top to none initally
      
      def is_empty(self):
           '''check if the stack is empty'''
           return self.top is None
      def push(self,value):
           '''to push element in stack'''
           newNode=StackNode(value)
           newNode.next=self.top
           self.top=newNode
           print(f"Sucessfully pushed element {newNode.data}")
      def pop(self):
           '''to pop element from stack '''
           if self.is_empty():
                print("Stack underflow,cannot pop element")
                return None
           popped_value=self.top.data
           self.top=self.top.next
           print(f"Sucessfully popped {popped_value} element")
           return popped_value
      
      def peek(self,pos):
           if self.is_empty():
                print("No element found")
                return None 
           ptr=self.top
           for i in range(1,pos):
                ptr=ptr.next
           if ptr!=None:
               print(f"element {ptr.data}")
               return ptr.data
           else:
                return -1

                
           
           
      def display(self):
           '''Display all element of stack'''
           if self.is_empty():
                print("Stack is empty")
                return
           currentNode=self.top
           while currentNode:
                print(f"Element {currentNode.data}")
                currentNode=currentNode.next
      def stacktop(self):
           '''Display the top most element'''
           if self.is_empty():
                print("Stack is empty")
                return None
           else:
                return self.top.data

      def stackbottom(self):
           '''Display the bottom most element'''    
           if self.is_empty():
                print("Stack is empty")
                return 
           else:
             ptr=self.top
             p=ptr.next
             while p!=None:
                p=p.next
                ptr=ptr.next
             return ptr.data   


#main execution 
stack=Stack()

print("Before pushing....")
stack.display()

print("\nPushing element...")
stack.push(3)
stack.push(4)
stack.push(5)

print("\nPeeking into the stack")
stack.peek(2)
Stop=stack.stacktop()
print(f"The top most element is { Stop}")

Sbottom=stack.stackbottom()
print(f"The bottom element is { Sbottom}\n")
print("Current element")
stack.display()

print("Popping element now")

stack.pop()
stack.pop()
stack.pop()

print("\nAfter popping...")
if stack.is_empty():
     print("Stack is empty")
else:
     print("Stack is partially full ")     




    

           
       
      







           

           
           
            

           



        
   

    
