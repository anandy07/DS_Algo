#include<iostream>
using namespace std;

// void printName(int &cnt){
//     if(cnt == 5){
//         return;
//     }
//     cout << "Virat Kohli" << endl;
//     cnt++;
//     printName(cnt);
// }

void fun(int i, int sum){
    if(i < 1){
        cout << sum << endl;
        return;
    }
    fun(i-1, sum + i);

}
 
int main(){
    fun(3,0);

}