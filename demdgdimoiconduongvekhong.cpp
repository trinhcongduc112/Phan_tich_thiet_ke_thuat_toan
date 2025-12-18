// dem so duong di trong bai moi con duong ve khong 
#include<bits/stdc++.h>
using namespace std;
long long M=1e9+7, D[100005] ={} ;
//dung map de nho(dau vao-dau ra)
map<int, long long> Dic;
long long zero(int n)
{
    if(Dic.find(n)!= Dic.end()) return Dic[n];
    // neu tra tu dien co thi lay luon ra, neu ko co thi tinh
    if(n==0) return Dic[n]=1;
    long long s=0;
    for(int a=1; a*a<=n;a++) //ptich n
    if(n%a==0) s=(s+zero((a-1)*(n/a+1)))%M;
    return Dic[n]=s;

}
int main()
{
    int test,n;
    cin>>test;
    while(test--){
        cin>>n;
        cout<<zero(n)<<"\n";
    }
}

//2
//12
//1000

