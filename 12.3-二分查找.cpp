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
    int b[1] = {};

    int X;
    cin>>X;
    if(X>a[0]||X<a[N-1]){
        b[0] = 0;
    }

    for(int i = 0;i<N;i++){
        if(X==a[i]||X==a[N-i]){
            b[0] = 1;
        }
    }
    if(b[0] == 0){
        cout<<"NO"<<endl;

    }else if(b[0] == 1){
        cout<<"YES"<<endl;
    }
    return 0;

}