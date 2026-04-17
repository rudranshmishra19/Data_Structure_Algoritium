class Stack:
    def __init__(self,size):
        self.size=size
        self.top =-1
        self.arr=[]
    def is_empty(self):
       return self.top==-1
    
    def push(self,element):
      
        self.arr.append(element)
        self.top+=1
        print(f"Sucessfully pushed {element} element")

    def pop(self):
         if self.is_empty():
             print("Stack is empty !cannot pop")
             return None
             

         popped=self.arr[self.top]
         self.arr=self.arr[:self.top] #remove the last element 
         self.top-=1
         return popped
    
def is_matching_pair(opening ,closing):
     return (opening=='{' and closing=='}') or \
     (opening=='[' and closing==']') or \
     (opening=='(' and closing==')')
    
    
def match_parentheses(string ,s):
    for i in range(s.size):
        if string[i] in ['{','[','(']:
            s.push(string[i])
        elif string[i] in['}',']',')']:
            if s.is_empty():
                print("Closing brackets are empty")
                return 0
                
            popped=s.pop()   
            if not is_matching_pair (popped,string[i]):
                print(f"Mismatch pair found :{popped} and {string[i]}")
                return 0
            
    if  not s.is_empty():
        print("Unmatched opening brackets(s) remain in stack")
      

    return 1          

#main

str = "{[(3*4+(5+2)-1)4)]}"
length= (len(str))
# create stack 
s=Stack(length)


balanced=match_parentheses(str,s)
if (balanced==1):
    print("parenthies is balanced")
else:
    print("Parenthies is not balanced")
        


        

 


    
     

