/*题目描述
给出一张五子棋棋盘。B 表示黑棋，W 表示白棋，. 表示空位。
如果某个颜色在下面任一方向上连续至少 5 个，这个颜色就获胜：
横向
纵向
左上到右下
右上到左下
连续超过 5 个也算获胜。请判断当前局面：
只有黑棋获胜，输出 Black
只有白棋获胜，输出 White
双方都已获胜，输出 Both
双方都没有，输出 None
用二维数组保存棋盘，再用循环检查四个方向。
输入描述
第一行两个整数 n 和 m，表示棋盘有 n 行 m 列。
接下来 n 行，每行一个长度为 m 的字符串，只含 B、W、.。
输出描述
输出一行：Black、White、Both、None 四者之一。*/
#include<iostream>
using namespace std;
int main(){
    int n,m;
    cin>>n>>m;
    char a[15][15] = {};
    int b[2] = {};
    for(int i = 0;i<n;i++){
        for(int j = 0;j<m;j++){
            cin>>a[i][j];
        }
    }
    for(int i = 0;i<n;i++){
        for(int j = 0;j<m;j++){
            if(a[i][j] == 'B'){
                int sum = 0;
                for(int z = 1;z<=4;z++){
                    if(a[i+z][j] == 'B'){
                        sum++;
                    }  
                    } if(sum == 4){
                        b[0] = 1;
                    }

                    sum = 0;
                for(int z = 1;z<=4;z++){
                    if(a[i][j+z] == 'B'){
                        sum++;
                    }  
                    } if(sum == 4){
                        b[0] = 1;
                    }

                    sum = 0;
                for(int z = 1;z<=4;z++){
                    if(a[i+z][j+z] == 'B'){
                        sum++;
                    }  
                    } if(sum == 4){
                        b[0] = 1;
                    }

                    sum = 0;
                for(int z = 1;z<=4;z++){
                    if(a[i-z][j+z] == 'B'){
                        sum++;
                    }  
                    } if(sum == 4){
                        b[0] = 1;
                    }
            }
        }
    }

    for(int i = 0;i<n;i++){
        for(int j = 0;j<m;j++){
            if(a[i][j] == 'W'){
                int sum = 0;
                for(int z = 1;z<=4;z++){
                    if(a[i+z][j] == 'W'){
                        sum++;
                    }  
                    } if(sum == 4){
                        b[1] = 1;
                    }

                    sum = 0;
                for(int z = 1;z<=4;z++){
                    if(a[i][j+z] == 'W'){
                        sum++;
                    }  
                    } if(sum == 4){
                        b[0] = 1;
                    }

                    sum = 0;
                for(int z = 1;z<=4;z++){
                    if(a[i+z][j+z] == 'W'){
                        sum++;
                    }  
                    } if(sum == 4){
                        b[0] = 1;
                    }

                    sum = 0;
                for(int z = 1;z<=4;z++){
                    if(a[i-z][j+z] == 'W'){
                        sum++;
                    }  
                    } if(sum == 4){
                        b[0] = 1;
                    }
            }
        }
    }

    if(b[0] == 0&&b[1] == 0){
        cout<<"None"<<endl;
    }else if(b[0] == 0&&b[1] == 1){
        cout<<"White"<<endl;
    }else if(b[0] == 1&&b[1] == 0){
        cout<<"Black"<<endl;
    }else if(b[0] == 1&&b[1] == 1){
        cout<<"Both"<<endl;
    }

    return 0;

}