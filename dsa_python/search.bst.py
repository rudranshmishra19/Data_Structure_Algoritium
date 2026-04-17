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

def search_bst(node,key):
    if node is None:
        return None
    elif node.data==key:
        return node
    elif key<node.data:
       return search_bst(node.left,key)
    else:
        return search_bst(node.right,key)
    

root=Treenode(9)
node7=Treenode(7)
node8=Treenode(13)
node9=Treenode(8)
node10=Treenode(10)

root.left=node7
root.right=node8

node7.right=node9
node8.left=node10


key=13
print("Inorder travesal")
inorder_traversal(root)


#search for a value 
result=search_bst(root,key)
if result:
    print(f"Found the node with value:{result.data}")
else:
    print("Value not found in the BST.")
#python         







             