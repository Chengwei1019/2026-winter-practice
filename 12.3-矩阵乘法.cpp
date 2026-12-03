/*题目描述
计算两个矩阵的乘积。n 行 m 列的矩阵 A，乘以 m 行 p 列的矩阵 B，得到 n 行 p 列的矩阵 C。
C 的第 i 行第 j 列等于：A 的第 i 行与 B 的第 j 列对应相乘后再相加。行、列都从 1 开始数。
用二维数组和三重循环即可。
输入描述
第一行三个整数 n、m、p。
接下来 n 行，每行 m 个整数，是矩阵 A。
接下来 m 行，每行 p 个整数，是矩阵 B。
输出描述
输出 n 行，每行 p 个整数，表示矩阵 C。同一行相邻两个数之间用一个空格隔开，行末不要有多余空格。*/
#include<iostream>
using namespace std;
int main(){
    int n,m,p;
    cin>>n>>m>>p;
    int a[50][50] = {};
    int b[50][50] = {};

    for(int i = 0;i<n;i++){
        for(int k = 0;k<m;k++){
            cin>>a[i][k];
        }
    }

    for(int i = 0;i<m;i++){
        for(int k = 0;k<p;k++){
            cin>>b[i][k];
        }
    }

    int c[50][50] = {};
    for(int i = 0;i<n;i++){
        for(int k = 0;k<p;k++){
          for(int z = 0;z<m;z++){
            c[i][k] += a[i][z]*b[z][k];
          }
        }
    }

    for(int i = 0;i<n;i++){
        for(int k = 0;k<p;k++){
            cout<<c[i][k]<<" ";
        }
        cout<<endl;
    }
    return 0;
}