#include <iostream>
#include <string>
using namespace std;
int main(){
int n;
cin>>n;
for(int i=0;i<n;i++){
string world;
cin>>world;
if(world.length()<=10){
cout<<world<<endl;}
else 
cout << world[0] << world.length() - 2 << world[world.length() - 1] << endl;
}
return 0;
}
