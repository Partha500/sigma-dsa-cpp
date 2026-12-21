#include <iostream>
#include <vector>

using namespace std;

void merge(string arr[], int si, int ei, int mid ){
    
    vector<string> temp;

    int i=si, j=mid+1 ;

    while( i<=mid && j<=ei){
        if(arr[i]<= arr[j]){
           temp.push_back(arr[i]);
           i++ ;
        }else  {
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

    for(int idx=si, x=0; idx<=ei; idx++, x++){
        arr[idx] = temp[x];
    }
}

void mergesort(string arr[], int si, int ei){
    int mid = si + (ei - si)/2 ;
    if(si>=ei){
        return ;
    }
    mergesort(arr, si, mid);
    mergesort(arr, mid+1, ei);

    merge(arr, si, ei, mid);

}
void printarray(string arr[], int n){
    for(int i=0; i<n; i++){
        cout<< arr[i] << "  ";
    }
}
int main(){
    string  arr[] = {"sun", "earth", "mars", "mercury"};
    int n=4;
    int si=0, ei=3;
    mergesort(arr, si, ei);

    printarray(arr,n);
}