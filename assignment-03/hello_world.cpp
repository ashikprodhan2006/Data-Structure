   #include<bits/stdc++.h>
using namespace std;




int main()
{ stack<int> a;
 queue<int> b;
 int n,m;
 cin>>n >> m;
 for(int i=0;i<n;i++)
 {
     int x;
     cin>>x;
     a.push(x);
     
 }
 for(int i=0;i<m;i++)
 {
     int x;
     cin>>x;
     b.push(x);
 }
 int j=1;
if(n!=m){
    j=0;
}
else{
    while (!a.empty() && !b.empty()){
    int h,t;
    h=a.top();
    t=b.front();
    if(h!=t){
        j=0;
        break;
    }
      a.pop();
      b.pop();
   }

  
}  


  if(j==1){
   cout<<"YES";
 }   
 else{cout<<"NO";}
    return 0;
}