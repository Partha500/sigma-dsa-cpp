#include <iostream>
#include <vector>
using namespace std;

int maxelement(int arr[], int n){
      int candidate =0;
      int count =0;
      for(int i=0; i<n; i++){
        if(count  ==0){
            candidate = arr[i];
            count++ ;
        }else {
            if(candidate == arr[i]){
                count ++ ;
            }else {
                count -- ;
            }
        }
      }
      return candidate ;
}
int main(){
    int arr[] ={2, 2, 1, 1, 1, 2, 2};
    int n= 7;
    cout<<maxelement(arr, n);
}