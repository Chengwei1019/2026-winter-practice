/*题目描述
“回文串”是一个正读和反读都一样的字符串，比如“”或者“”等等就是回文串。
请写一个函数判断传入的字符串是否是“回文”。
输入描述
输入包含多个测试实例，输入数据的第一行是一个正整数,表示测试实例的个数。后面紧跟着是个不包含空格的字符串。
输出描述
如果一个字符串是回文串，则输出""，否则输出"".*/
#include <iostream>
#include <string>
using namespace std;

bool isPalindrome(string s) {
    int len = s.length();
    for (int i = 0; i < len / 2; i++) {
        if (s[i] != s[len - 1 - i]) {
            return false;
        }
    }
    return true;
}

int main() {
    int n;
    cin >> n;
    for (int k = 0; k < n; k++) {
        string s;
        cin >> s;
        if (isPalindrome(s)) cout << "yes" << endl;
        else cout << "no" << endl;
    }
    return 0;
}
