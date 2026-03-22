#include<iostream>
#include<string>
using namespace std;

int main(){
    int a =3, b =3;
    for(int i=0;i<4;i++){
        for(int j=0;j<7;j++){
      
    if(j>=a && j<=b){
        cout<<"*";
    }else{
        cout<<" ";
    }
        }cout<<"\n";
        a--; 
    b++;
    }
    int k=1, t=6;
for(int i=0;i<4;i++){
    for(int j=0;j<7;j++){
if(j>=k && j<=t){
    cout<<"*";
}else{
cout<<" ";
}
    }cout<<"\n";
    k++;
    t--;
}
}
