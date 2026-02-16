#include <iostream>
#include <stack>
#include <queue>
using namespace std;
int main(){
    int M,N;
    cin>>M>>n;
    stack<int> s1;
    queue<int> q1;
    for(int i  = 0 ; i<N;i++){
        int x;
        cin>>x;
        s1.push(x);
    }
    for(int i = 0 ;i<M;i++){
        intx;
        cin>>x;
        q.push(x);
    }
    if(s1.size()!= q1.size()){
           cout<<"not same";
           return 0 ; 
    }

    bool same  = true;
    while()
}






//    #include <iostream>
// #include <stack>
// #include <queue>
// using namespace std;

// int main() {
//     int M, N;
//     cin >> M >> N;
//     stack<int> s1;
//     queue<int> q1;
//     for(int i = 0 ;i<N;i++){
//         int x;
//         cin>>x;
//         s1.push(x);

//     }
//     for(int i = 0 ; i<M;i++){
//         int x;
//         cin>>x;
//         q1.push(x);
//     }

//     if(s1.size()!= q1.size()){
//         cout<<"NO";
//         return 0 ;
//     }
//     bool same = true;
//     while (!s1.empty() && !q1.empty()){
//         if(s1.top()!=q1.front()){
//             same = false;
//             break;
//         }
//         s1.pop();
//         q1.pop();
//     }
//     if(same){
//         cout<<"YES";
//     }
//     else{
//         cout<<"NO";
//     }
//     return 0 ;
// }


#include<bits/stdc++.h>
#include<stack>
using namespace std;
int main()
{  

    int T;
    cin>>T;
    while(T--){
        string S;
        cin>>S;
        stack<char> s1;

        for(char c: S){
            if(!s1.empty()&& s1.top()!=c){
                s1.pop();
            }
            else{
                s1.push(c);
            }
        }
        if(s1.empty()){
            cout<<"YES"<<endl;
        }
        else{
            cout<<"NO"<<endl;
        }
    }
 return 0;
}
