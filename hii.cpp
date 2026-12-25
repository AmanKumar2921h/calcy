#include<iostream>
using namespace std;
int main(){
    int arr[5]={
        0,0,3,0,6
    };
    int arr1[5];
    int n = 5;
    for(int i=0;i<5; i++){
        if (i==0){
            if(arr[i]==0) arr1[0]=0;
        }
         if (i==n-1){
            if(arr[n-1]==0){ arr1[n-1]=0;}
        }
        else if (arr[i]==0  ){
            arr1[i]=arr[i+1] + arr[i-1];
        }
      else {
        arr1[i]=arr[i];
      }
    }
    for (int i=0;i<n;i++){
        cout << arr1[i] << endl;
    }
}