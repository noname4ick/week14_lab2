#include <iostream>

using namespace std;

int main(){

int a;
cin>>a;
try{
    int arr[5] = {10, 20, 30, 40, 50};
if(a < 0 || a > 4){
throw "Out of Range";
}
cout<<arr[a]<<endl;
}
catch(const char* msg){
    cout<<msg<<endl;
}
return 0;
}