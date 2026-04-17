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
                
def insert(root,key):
      #Handle empty tree case
      if root is None:
            return TreeNode(key)
      prev=None
      while root!=None:
            prev=root
            if key==root.data:
                  print(f" key already exists in bst {key}")
                  return root
            elif key<root.data:
                  root=root.left
            else:
                  root=root.right
      NewNode=TreeNode(key)
      if key <prev.data:
            prev.left=NewNode
      else:
            prev.right=NewNode

      return root

root=TreeNode(15)
NodeA=TreeNode(9)
NodeB=TreeNode(20)
NodeC=TreeNode(8)
NodeD=TreeNode(10)
NodeE=TreeNode(16)
NodeF=TreeNode(21)
NodeG=TreeNode(22)

root.left=NodeA
root.right=NodeB

NodeA.left=NodeC
NodeA.right=NodeD

NodeB.left=NodeE
NodeB.right=NodeF

NodeF.right=NodeG


#Test 
print("root.right.left.data",root.left.left.data)
# print("preorder Travesal :",end=" ")
# preordertraversal(root)
# print()
print("Before insertion :",end=" ")
inordertraversal(root)
print()
key=25

insertion=insert(root,key)
print("After insertion :",end=" ")
inordertraversal(root)
# print()
# print("postorder Travesal :",end=" ")
# postordertraversal(root)
print()
print("Is BST :",isBst(root)) 

