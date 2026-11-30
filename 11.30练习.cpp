/*班里刚考完一次小测验，班长想快速知道三件事：**平均分、几个人及格、最高分是多少**。你写一个程序帮他算。
**输入格式**
- 第一行：一个整数 `n`，表示人数（1 ≤ n ≤ 30）
- 第二行：`n` 个整数，每个是 0 到 100 之间的成绩，用空格隔开
**输出格式**：三行，分别是平均分（保留 1 位小数）、及格人数（≥60 算及格）、最高分。
**要求拆成四个步骤写，不要全堆在 main 里**
1. 写函数 `double average(int a[], int n)`，返回平均分
2. 写函数 `int countPass(int a[], int n)`，返回及格人数
3. 写函数 `int findMax(int a[], int n)`，返回最高分
4. 在 `main` 里读入数据，调用这三个函数，按格式输出*/
#include<iostream>
#include<iomanip>
using namespace std;

double average(int a[],int n){
    double total;
    for(int i = 0;i<n;i++){
        total += a[i];
    }
    double average;
    average = total / n;
    return average;
}

int countpass(int a[],int n){
    int countpass = 0;
    for(int i = 0;i<n;i++){
        if(a[i] >= 60){
            countpass++;
        }
    }
    return countpass;
}

int findMax(int a[],int n){
    int findMax = a[0];
    for(int i = 1;i<n;i++){
        if(a[i] >= findMax){
            findMax = a[i];
        }
    }
    return findMax;
}

int main(){
    int n;
    int a[100] = {};
    cin>>n;
    for(int i = 0;i<n;i++){
        cin>>a[i];
    }
    cout<<fixed<<setprecision(1)<<average(a[],n)<<endl;
    cout.unsetf(ios::fixed);
    cout << setprecision(6);
    cout<<countpass(a[],n)<<endl;
    cout<<findMax(a[],n);
    return 0;
}
