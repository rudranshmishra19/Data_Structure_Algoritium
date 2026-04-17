def merge(a,low,mid,high):
    i=low
    j=mid+1
    k=low
    b=[0]*(high+1) #Auxiliary array of size high+1

    while i<=mid and j<=high:
        if a[i]<a[j]:
            b[k]=a[i]
            i+=1
        else:
            b[k]=a[j]
            j+=1
        k+=1

    while i<=mid:
        b[k]=a[i]  
        i+=1
        k+=1

    while j<=high:
        b[k]=a[j]
        j+=1
        k+=1

    for p in range(low,high+1):
        a[p]=b[p]

def mergesort(a,low,high):
    if low<high:
        mid=(low+high)//2
        mergesort(a,low,mid)
        mergesort(a,mid+1,high)
        merge(a,low,mid,high)

def print_array(a):
    for i in a:
        print(i ,end=' ')
    print()

a=[1,45,3,89,90,23]
n=len(a)

print("Original array:",end='')
print_array(a)

mergesort(a,0,n-1)

print("Sorted array :",end=' ')
print_array(a)