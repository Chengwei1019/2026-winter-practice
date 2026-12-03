/*题目描述
我国居民身份证号共 18 位：第 1～6 位为地区码，第 7～14 位为出生日期（yyyymmdd），第 15～17 位为顺序码，其中第 17 位为奇数表示男性、偶数表示女性，第 18 位为校验码（可能是大写字母 X）。
校园卡、医院挂号、火车票实名制等系统都需要从身份证号中自动提取这些信息。请编写程序，读入一个身份证号，输出持有人的出生日期、性别，以及到 2026 年 9 月 1 日 为止的周岁年龄。
周岁年龄的算法：先用 2026 减去出生年份；若该人在 2026 年的生日还没有到（即出生月份大于 9，或出生月份等于 9 且出生日大于 1），则再减 1。生日恰好是 9 月 1 日的算已满周岁。
输入描述
一行，一个 18 位的身份证号（保证格式合法，出生日期为真实日期且不晚于 2026 年 9 月 1 日；最后一位可能是大写字母 X）。
输出描述
共三行：
第 1 行输出出生日期，格式为 yyyy-mm-dd（月、日均为两位）；
第 2 行输出性别：male 或 female；
第 3 行输出到 2026 年 9 月 1 日为止的周岁年龄（非负整数）。*/
#include<iostream>
#include<string>
using namespace std;
int main(){
    string identity;
    cin>>identity;
    string m1 = identity.substr(6,4);
    string m2 = identity.substr(10,2);
    string m3 = identity.substr(12,2);
    cout<<m1<<"-"<<m2<<"-"<<m3<<endl;
    string gender = identity.substr(16,1);
    int year = stoi(m1);
    int month = stoi(m2);
    int day = stoi(m3);
    int g = stoi(gender);
    if(g % 2 == 0){
        cout<<"female"<<endl;
    }else if(g % 2!= 0){
        cout<<"male"<<endl;
    }
    int old;
    if(month>9||(month == 9&&day > 1)){
       old = 2026 - year -1;
    }else if(month<9||(month == 9&&day == 1)){
        old = 2026 - year
    }
    cout<<old;
}

/*用stoi（）将string转成int整型。*/