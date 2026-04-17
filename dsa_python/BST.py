class Treenode:
    def __init__(self,data):
        self.data=data
        self.left=None
        self.right=None

def is_bst(node,prev=[None]):
    if node is None:
        return True
    # check left subtree

    if not is_bst(node.left,prev):
        return False

    #check current node
    if prev [0] is not None and node.data<=prev[0]:
        return False
    
    # Update prev
    prev[0]=node.data
    if not is_bst(node.right,prev):
        return False
       
root=Treenode(13)
node7=Treenode(7)
node8=Treenode(8)
node9=Treenode(9)
node10=Treenode(10)

root.left=node7
root.right=node8

node7.right=node9
node8.left=node10

BSt=(is_bst(root))

print(f"{BSt}")








             