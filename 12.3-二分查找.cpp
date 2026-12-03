/*题目描述
设有N个数已经按从大到小的顺序排列，现在输入X，判断它是否在这N个数中，如果存在则输出：“YES” 否则输出“NO”。
输入描述
第一行，正整数N,(N≤10的五次方）
第二行，N个整数，所有整数（int范围内）从大到小排列，中间用空格分隔；
第三行，整数X。
输出描述
YES或NO*/
#include<iostream>
using namespace std;
int main(){
    long long N;
    int a[100005] = {};
    for(int i = 0;i<N;i++){
        cin>>a[i];
    }
    int X;
    cin>>X;
    int left = 0;
    int right = N-1;
    int mid;
    while(left != right){
    if((right - left)%2 == 0){
        mid = (left + right)/2;
    }else if((right - left)%2 != 0){
        mid = (left + right -1)/2;
    }
    if(X == a[mid]){
       return 0;    
    }else if(X > a[mid]){
        right = mid;
    }else if(X < a[mid]){
        left = mid;
    }
    }
    
    if(X == mid){
        cout<<"YES"<<endl;
    }else if(X != mid){
        cout<<"NO"<<endl;
    }
    

}