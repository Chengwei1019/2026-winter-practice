/*题目描述
给定n个整数，每个数都在0到1000之间。找出出现次数最多的数，并输出它出现了多少次。
如果有多个数出现次数相同，输出其中最小的那个。可以用一个计数数组完成。
输入描述
第一行一个整数 。
第二行n个整数。
输出描述
输出一行两个整数：出现次数最多的数，以及它的次数，中间用一个空格隔开*/
#include<iostream>
using namespace std;
int main(){
    int a[1001] = {};
    int n;
    cin>>n;
    for(int i = 1;i<=n;i++){
        int b;
        cin>>b;
        a[b]++;

    }
    int max = a[0];
    int max_number = 0;
    for(int i = 1;i<=1000;i++){
        if(a[i] > max){
            max = a[i];
            max_number = i;
        }

    }
    cout<<max_number<<" "<<max;
    return 0;
}
