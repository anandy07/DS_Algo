#include<iostream>
using namespace std;

// void fun(int i, int n){
//     if(i<1){
//         return;
//     }
//     fun(i-1,n);
//     cout << i << endl;
// }

void fun(int i, int n){
    if(i > n){
        return;
    }
    fun(i+1,n);
    cout << i << endl;
}

int main(){
    fun(1,3);

}