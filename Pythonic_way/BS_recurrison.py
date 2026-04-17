class Node:
    def __init__(self,data):
        self.data=data 
        self.left=None
        self.right=None

def search(root,key):
    if root is None:
        return None
    if root.data==key:
        return root
    #search in the left subtree
    found=search(root.left,key)
    if found:
        return found
    #Else,search in the right subtree

    return search(root.right,key)

#sample of BST)
root=Node(30)
root.left=Node(20)
root.right=Node(31)
root.left.left=Node(15)
root.left.right=Node(21)
root.right.left=Node(32)
root.right.right=Node(33)

# search
key=33
found=search(root,key)
if found:
    print(f"Key found {found.data}")
else:
    print("Key not found")



        