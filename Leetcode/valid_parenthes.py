def isValid(s:str)->bool:
    # define stack
    stack=[]
    mapping={')':'(','}':'{',']':'['}
    
    for char in s:
        if char in mapping:
            top_element=stack.pop() if stack else '#'
            # Checking if the order is incorrect
            if mapping[char]!=top_element: 
                return False
        else:
            stack.append(char)
    # True if stack is empty

    return not stack

print(isValid("{}"))

            

