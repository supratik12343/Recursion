#include<iostream>
using namespace std;
int pub(int row,int col){
    if(row<1 || col<1) return 0;
    if(row==1 && col==1) return 1;
    int right=pub(row,col-1);
    int down=pub(row-1,col);
    return right+down;
}
void pub2(int row,int col,string s){
    if(row<1 || col<1) return;
    if(row==1 && col==1) {
        cout<<s<<endl;
        return;
    }
    pub2(row,col-1,s+'R');
    pub2(row-1,col,s+'D');
    return;
}
int main(){
   
    cout<<"The total no of ways:="<<pub(3,3)<<endl;
    cout<<"The possible ways="<<endl;
    pub2(3,3,"");
    return 0;
}
