#include <iostream>
#include <vector>
using namespace std;

// merge function
void merge( int arr[], int si, int ei , int mid){
    vector<int> temp;
    
    int i=si , j= mid+1;
     while(i<=mid && j<=ei){
        if(arr[i] <= arr[j]){
            temp.push_back(arr[i]);
            i++ ;
        }
        else {
            temp.push_back(arr[j]);
            j++ ;
        }
     }

     while(i<=mid){
        temp.push_back(arr[i]);
        i++ ;
     }
     while(j<=ei){
        temp.push_back(arr[j]);
        j++ ;
     }
 
     for(int idx= si, x=0 ; idx<= ei; idx++, x++){
        arr[idx] = temp[x];
     }

     
}

void mergesort(int arr[],int si, int ei){

     int mid= si + (ei-si)/2 ;
    // base case 
    if(si >= ei){
        return ;
    } 
   mergesort( arr, si, mid); // left half
   mergesort( arr, mid+1, ei ); // right half
   
   merge( arr, si, ei, mid) ;
}



void printarray(int arr[], int n){
    for(int i=0; i< n; i++){
       cout<< arr[i] << " ";
    }
}
int main(){
    int arr[] = {6, 2, 4, 7, 8, 1} ;
     int si=0, ei=5, n=6 ;
    mergesort(arr , si , ei );

    printarray(arr, n);

    return 0;
}