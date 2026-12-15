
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

    bool ans = true;

    for(int i=0;i<m-1;i++){
        if(arr[i] >= arr[i+1]){
            ans = false;
            break;
        }
    }

    cout<<ans;
}
