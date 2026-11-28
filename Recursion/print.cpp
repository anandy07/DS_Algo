#include<iostream>
using namespace std;

void printName(int &cnt){
    if(cnt == 5){
        return;
    }
    cout << "Virat Kohli" << endl;
    cnt++;
    printName(cnt);
}
 
int main(){
    int cnt=0;
    printName(cnt);

}