/*题目描述
新生报到，工作人员把学号乱序录入了系统。请先把学号从小到大排好，然后回答若干次查询：某个学号在排好的名单里是第几个？
要求自己实现排序（选择排序或插入排序）和二分查找。
输入描述
第 1 行一个整数 n（1 ≤ n ≤ 1000）；
第 2 行 n 个互不相同的整数（学号），以空格分隔；
第 3 行一个整数 k（1 ≤ k ≤ 100）；
第 4 行 k 个整数，表示待查询的学号。
输出描述
先输出 1 行：排序后（从小到大）的 n 个学号，以一个空格分隔；
再输出 k 行：每行一个整数，表示对应待查学号在排序后名单中的位置（从 1 开始）；若不存在，输出 -1。*/
#include <iostream>
using namespace std;

void selectionSort(int a[], int n) {
    for (int i = 0; i < n - 1; i++) {
        int minIdx = i;
        for (int j = i + 1; j < n; j++) {
            if (a[j] < a[minIdx]) minIdx = j;
        }
        int t = a[i];
        a[i] = a[minIdx];
        a[minIdx] = t;
    }
}

int binarySearch(int a[], int n, int x) {
    int left = 0, right = n - 1;
    while (left <= right) {
        int mid = left + (right - left) / 2;
        if (a[mid] == x) return mid;
        else if (a[mid] < x) left = mid + 1;
        else right = mid - 1;
    }
    return -1;
}

int main() {
    int n;
    cin >> n;
    int a[1005];
    for (int i = 0; i < n; i++) cin >> a[i];

    selectionSort(a, n);

    for (int i = 0; i < n; i++) {
        if (i > 0) cout << " ";
        cout << a[i];
    }
    cout << endl;

    int k;
    cin >> k;
    for (int i = 0; i < k; i++) {
        int x;
        cin >> x;
        int pos = binarySearch(a, n, x);
        if (pos == -1) cout << -1 << endl;
        else cout << pos + 1 << endl;
    }
    return 0;
}
