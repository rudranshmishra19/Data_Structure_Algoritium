class Node:
    def __init__(self,value):
        self.data=value
        self.left=None
        self.right=None
def create_node(value):
    return Node(value)

def preorder(root):
    if root:
        print(root.data,end=' ')
        preorder(root.left)
        preorder(root.right)
       
def postorder(root):
    if root:
        postorder(root.left)
        postorder(root.right)
        print(root.data,end=' ')
def inorder(root):
    if root:
        inorder(root.left)
        print(root.data,end=' ')
        inorder(root.right)

#Main section
if __name__=="__main__":
    # Balanced Binary tree
    p=create_node(4)
    p.left=create_node(5)
    p.right=create_node(6)
    p.left.left=create_node(7)
    p.left.right=create_node(8)
    p.right.left=create_node(9)
    p.right.right=create_node(10)
    p.right.right.right=create_node(11)


    # Traversals

    preorder(p)
    print()
    postorder(p)
    print()
    inorder(p)
        
                

          
