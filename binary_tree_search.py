class TreeNode:
    def __init__(self,data):
        self.data=data
        self.left=None
        self.right=None

#preordertraversal  
def preordertraversal(TreeNode):
        if TreeNode is None:
            return 
        print(TreeNode.data,end=" ")
        preordertraversal(TreeNode.left)
        preordertraversal(TreeNode.right)


#Inordertraversal 
def inordertraversal(TreeNode):
        if TreeNode is None:
            return 
        inordertraversal(TreeNode.left)
        print(TreeNode.data,end=" ")
        inordertraversal(TreeNode.right)

#Postordertraversal 
def postordertraversal(TreeNode):
        if TreeNode is None:
            return 
        postordertraversal(TreeNode.left)
        postordertraversal(TreeNode.right)
        print(TreeNode.data,end=" ")

def isBst(node):
       prev=[None]

       def inorder(curr):
             if curr is None:
                   return True
             if not inorder(curr.left):
                   return False
             if prev[0] is not None and curr.data<=prev[0]:
                   return False
             prev[0]=curr.data
             return inorder(curr.right)
       

       return inorder(node)
            #  recurrsive approach   
# def search(root,key):
#       if root is None:
#             return None
#       if root.data==key:
#             return root
#       if root.data > key:
#             return search(root.left,key)
#       if root.data < key:
#              return search (root.right,key)

def search(root,key):

      
      while root is not None:

            if root.data==key:
               return root
            
            elif key < root.data:
                 root= root.left

            else:
                  root=root.right

      return None

def insert(root,key):

      while root is not None:
             

            

      
                  

root=TreeNode(10)
NodeA=TreeNode(6)
NodeB=TreeNode(12)
NodeC=TreeNode(3)
NodeD=TreeNode(7)
NodeE=TreeNode(11)
NodeF=TreeNode(13)

root.left=NodeA
root.right=NodeB

NodeA.left=NodeC
NodeA.right=NodeD

NodeB.left=NodeE
NodeB.right=NodeF


#Test 
print("root.right.left.data",root.left.left.data)
# print("preorder Travesal :",end=" ")
# preordertraversal(root)
# print()
print("Inorder Travesal :",end=" ")
inordertraversal(root)
# print()
# print("postorder Travesal :",end=" ")
# postordertraversal(root)
print()
print("Is BST :",isBst(root)) 
key=10
found=search(root,key) 
if found:
      print(f"Key found {found.data}")
else:
      print("Key not found")
insert(root,4)            
