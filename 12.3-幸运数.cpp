/* **题目描述**
一个正整数，如果它的每一位数字都只由 **4 和 7** 组成，就叫幸运数。例如 4、7、47、744 都是幸运数，48、100、773 不是。
请编写函数 `bool isLucky(long long n)` 判断一个数是不是幸运数，再在 `main` 中读入一个整数并输出结果。
**输入描述**：一行，一个正整数 `n`（1 ≤ n ≤ 10⁹）。
**输出描述**：一行，是幸运数输出 `Yes`，否则输出 `No`。*/
#include<iostream>
using namespace std;
bool isLucky(long long n){
    int temp;
    while(n/10 != 0){
        temp = n % 10;
        if(temp != 4&&temp != 7){
            return 0;
        }
        else if(temp == 4||temp == 7){
            n = n/10;
        }
    }
    int last;
    last = n % 10;
    if(last == 4||last == 7){
        return 1;
    }
}

int main(){
    long long n;
    cin>>n;
    if(bool isLucky(n) == 1){
        cout<<"Yes"<<endl;
    }
}