#include<iostream>
#include<cstdlib>
#include<ctime>
using namespace std;
int main(){
    srand((unsigned)time(NULL));

    string r[]={"Ace","2","3","4","5","6","7","8","9","10","Jack","Queen","King"};
    string s[]={"Clubs","Diamonds","Hearts","Spades"};
    int ri=rand()%13, si=rand()%4;

    cout<<r[ri]<<" of "<<s[si];

    return 0;

}
