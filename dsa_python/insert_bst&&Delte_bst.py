class Treenode:
    def __init__(self,data):
        self.data=data
        self.left=None
        self.right=None

def inorder_traversal(node):
     if node is None:
         return
     inorder_traversal(node.left)
     print(node.data,end=", ")
     inorder_traversal(node.right)

def insert_bst(node,key):
    # If there is no node insert key and make it Root node 
    if node is None:
        return Treenode(key)
    else: 
    #     value less than node go to left and insert
       if key<node.data:
          node.left= insert_bst(node.left,key)
       elif key> node.data:
        #  value greater  than node go to right 
        node.right =insert_bst(node.right,key)
    return node

def inorderPredecessor(node):
    if node is None or node.left is None:
        return None  #No predecessor inside left subtree
    
    node=node.left
    while node.right is not None:
         node=node.right
    return node
     
# function to delete the node 
def deleteNode(node,value):
    #  if node is none then return none
     if node is None:
         return None

    # if value less than root data then go left 
     if value < node.data:
        node.left= deleteNode(node.left,value)
        #  Go right if value greater than root data
     elif value >node.data:
         node.right= deleteNode(node.right,value)
     else:
        # Deletion stratergy when the node is found 
        if node.left is None and node.right is None:
            return None
        #Case 3b Node has left child ->use inorder Predecessor
        elif node.left is None:
           return node.right
        
        elif node.left is None:
           return node.left
        
    #    Case 3 Only left child
        elif node.right is None:
            return node.left
        #case 4 Two children ->use inorder predecessor
        else:
            ipre=inorderPredecessor(node)
            node.data=ipre.data
            node.left=deleteNode(node.left,ipre.data)
     
     return node 

           

root=Treenode(9)
node7=Treenode(7)
node8=Treenode(13)
node9=Treenode(8)
node10=Treenode(10)

root.left=node7
root.right=node8

node7.right=node9
node8.left=node10


key=7
print("Inorder travesal")
inorder_traversal(root)


# root=insert_bst(root,key)

Delete=deleteNode(root,key)
print(f"Deleted {key}")

print("\nInorder traversal after Deletion")
inorder_traversal(root)











             