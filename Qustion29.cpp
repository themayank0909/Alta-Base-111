
#include<iostream>
#include<vector>
using namespace std;

int main(){
    int m;

    cout<<"Enter number of elements = ";
    cin>>m;

    vector<int> arr(m);

    cout<<"Enter array = ";

    for(int i=0;i<m;i++){
        cin>>arr[i];
    }
  sort(arr.rbegin(),arr.rend());
  cout<<" reverse arrayt = ";
    for(int i=0;i<m;i++){
      cout<<arr[i]<<endl;
    }

   
}
