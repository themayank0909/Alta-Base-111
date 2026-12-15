#include<iostream>
#include<vector>
using namespace std;
int main(){
    int m;
   
    cout<<"enter number of elemant in array = ";
    cin>>m;
    vector<int> arr(m);
    cout<<"enter arrays = ";
    for(int i=0;i<m;i++){
        cin>>arr[i];
    }
    cout<<"output"<<endl;
    for (int i=0;i<arr.size();i++){
        cout<<arr[i]<<endl;
    }
}
