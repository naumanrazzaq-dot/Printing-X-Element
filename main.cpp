#include<iostream>
using namespace std;
int main(){
    int x;
    cout<<"Enter value you want to print arr";
    cin>>x;

    int arr[]={34,45,54667,786,54,3};
    if (x>=0 && x<=5){
        cout <<arr[x];
    }
    else{
        cout<<"invalid index";
    }
    return 0;
}
