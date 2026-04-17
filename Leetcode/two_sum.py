def twosum(nums,target):
    # if a i+i+1=target 
    # return result
    #  
    for i in  range (len(nums)-1):
        for j in range(i+1,len(nums)):
           if nums[i] + nums[j]==target:
               return [i,j]
        #if no pair found     
    return None   




    


nums=[8,5,14]
target=19
print(twosum(nums,target))