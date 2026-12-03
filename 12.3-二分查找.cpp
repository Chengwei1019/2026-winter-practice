/*题目描述
设有N个数已经按从大到小的顺序排列，现在输入X，判断它是否在这N个数中，如果存在则输出：“YES” 否则输出“NO”。
输入描述
第一行，正整数N,(N≤10的五次方）
第二行，N个整数，所有整数（int范围内）从大到小排列，中间用空格分隔；
第三行，整数X。
输出描述
YES或NO*/
#include <iostream>
using namespace std;
int main()
{
    int n;
    cin >> n;

    int a[100005] = {};
    for (int i = 0; i < n; i++) {
        cin >> a[i];
    }

    int x;
    cin >> x;

    int left = 0;
    int right = n - 1;
    bool found = false;

    while (left <= right) {
        int mid = left + (right - left) / 2;

        if (a[mid] == x) {
            found = true;
            break;
        } else if (x > a[mid]) {
            right = mid - 1;      // 降序：x 更大，目标在左半边
        } else {
            left = mid + 1;       // 降序：x 更小，目标在右半边
        }
    }

    if (found)
        cout << "YES" << endl;
    else
        cout << "NO" << endl;

    return 0;
}
