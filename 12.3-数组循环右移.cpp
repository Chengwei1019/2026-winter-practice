/*## 题二：数组循环右移
**题目描述**
读入 `n` 个整数和一个右移位数 `k`，把数组中的元素整体**循环右移 k 位**：右边移出的元素从左边绕回来。要求用函数实现，函数名可以写 `void rotateRight(int a[], int n, int k)`。
**输入描述**
- 第一行：两个整数 `n` 和 `k`（1 ≤ n ≤ 100，0 ≤ k ≤ 1000）
- 第二行：`n` 个整数
**输出描述**：一行，右移后的 `n` 个整数，相邻数字之间用一个空格隔开。*/
#include<iostream>
using namespace std;
void ttt(int a[],int n,int k){
   

   int m = k%n;
   int b[100] = {};
   for(int i = 0;i<m;i++){
    b[i] = a[n-m+i];
   }
   for(int i = 0;i<n-m;i++){
    a[n-1-i] = a[n-m-1-i];                       
}
   for(int i = 0;i<m;i++){
    a[i] = b[i];
   }
}

int main(){
    int n,k;
    int a[100] = {};
   for(int i = 0;i<n;i++){
    cin>>a[i];
   } 
    int a[100] = {};
    cin>>n>>k;
    ttt(a,n,k);
    for(int i = 0;i<n;i++){
        cout<<a[i]<<" ";
    }
}
                                                  