#include<iostream>
using namespace std;
int main(){
    int arr[] = {1,2,3,5,4,6,7,8};
    int n = sizeof(arr)/4;
    for (int i=0;i<n;i++){
        cout<<arr[i]<<endl;
    }
}
