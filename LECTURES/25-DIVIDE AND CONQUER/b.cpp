#include <iostream>
#include <vector>
#include <algorithm>
using namespace std ;

int  partition(int arr[], int si , int ei){
 
     int pivotidx=ei ;
    int i=si-1;
    int j=si;
    while(j < pivotidx){
      if(arr[j] <= arr[pivotidx]){
        i++ ;
        swap(arr[i], arr[j]);
        j++ ;
      }
      else{
        j++ ;
      }
    }
    swap(arr[pivotidx], arr[++i]);
    return i;
}

void QS(int arr[], int si, int ei){

    // base case 
    if(si>=ei){
        return ;
    }

    int pivotidx = partition( arr,  si , ei);

    QS(arr, si, pivotidx-1 ); // left half 
    QS(arr, pivotidx+1, ei); // right half
}

void printarray(int arr[], int n){
    for(int i=0; i< n; i++){
       cout<< arr[i] << " ";
    }
}
int main(){
    int arr[] = {6, 3, 7, 5, 2, 4};
    int si=0, ei=5;
    QS(arr, si, ei );

    printarray(arr, 6 );
        return 0;
}