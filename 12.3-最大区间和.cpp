/*题目描述
给定 n 个整数，从中选一段连续的数，使这段数的和最大。这一段至少要包含一个数。
如果所有数都是负数，答案就是其中最大的那个数。可以用两重循环枚举每一段的起点和终点。
输入描述
第一行一个整数 n。
第二行 n 个整数。
输出描述
输出一行一个整数，表示最大的连续区间和*/
#include<iostream>
using namespace std;
int main(){
    int n;
    cin>>n;
    int a[500] = {};
    for(int i = 0;i<n;i++){
        cin>>a[i];
    }
    int max = a[0];
    for(int i = 0;i<=n;i++){
        for(int m = 0;m<=n-i-1;m++){
            int j = m+i;
            int sum = 0;
            for(int v = m;v<=j;v++){
                sum += a[v];
            }
            if(sum>max){
                max = sum;
            }
        }
    }
    cout<<max<<endl;
    return 0;
}

/*#include <iostream>
using namespace std;

int main()
{
    int n;
    cin >> n;

    int a[500] = {};
    for (int i = 0; i < n; i++) {
        cin >> a[i];
    }

    int ans = a[0];

    for (int i = 0; i < n; i++) {
        int sum = 0;
        for (int j = i; j < n; j++) {
            sum += a[j];
            if (sum > ans) {
                ans = sum;    这里对最大值的判定放在了循环里面，边加边判定就不需要判断加到第几位了。
            }
        }
    }

    cout << ans << endl;
    return 0;
}
*/