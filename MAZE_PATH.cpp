#include<iostream>
using namespace std;
int maze(int sr,int sc,int er,int ec){
   if(sr>er || sc>ec)   return 0;
   if(sr==er && sc==ec) return 1;
   int right=maze(sr,sc+1,er,ec);
   int down=maze(sr+1,sc,er,ec);
   return (right+down);
}
void print1(int sr,int sc,int er,int ec,string s){
   if(sr>er || sc>ec)   return;
   if(sr==er && sc==ec) {
    cout<<s<<endl;
    return;
   };
   print1(sr,sc+1,er,ec,s+'R');
   print1(sr+1,sc,er,ec,s+'D');
   return;
   
}
int main(){
    cout<<"The total no of ways:="<<maze(1,1,3,3)<<endl;
    cout<<"The possible ways="<<endl;
    print1(1,1,3,3,"");
    return 0;
}