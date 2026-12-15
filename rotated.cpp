#include <iostream>
using namespace std;
int rotated(int arr[],int si,int ei,int tar){
    if(si>ei){
        return -1;
    }
    int mid=si+(ei-si)/2;
    if(arr[mid]==tar){
        return mid;
    }if(arr[si]<=arr[mid]){
        
    
    if(arr[si]<=tar&& tar<=arr[mid]){
        //left half
        return rotated(arr,si,mid-1,tar);
    }else{
        //right half
        return rotated(arr,mid+1,ei,tar);
    }          
    }else{
        if(arr[mid]<=tar&&tar<=arr[ei]){
            //right half
            return  rotated(arr,mid+1,ei,tar);
            
        } else{
        
           return rotated(arr,si,mid-1,tar);
            
        
    }
}
}
int main(){
    int arr[]={4,5,6,7,0,1,2};
    int n=7;
    cout<<"idx: "<<rotated(arr,0,n-1,5);
}





