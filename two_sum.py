def twosum(nums, target):
    n=len(nums)
    for i in range(n):
        for j in range(i+1,n):
            if nums[i]+nums[j]==target:
                return [i,j]
arr=[2,7,11,15]
target=9
result =twosum(arr,target)
print(result)              
    
        

        