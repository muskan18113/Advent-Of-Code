#include <iostream>
#include <cmath>
#include <string>
#include <cstdio>
using namespace std;
long long floor_div(long long a, long long b) {
    return (a >= 0) ? (a / b) : ((a - b + 1) / b);
}
int main()
{
    freopen("file.txt", "r", stdin);
    string s;
    int dial=50;
    int count=0;
    long long nextdial;
    while(cin>>s){
        char direction= s[0];
        int steps= stoi(s.substr(1));
        if(direction=='L'){
            nextdial= (dial-steps);
            count += floor_div(dial - 1, 100) - floor_div(nextdial - 1, 100);
            dial = nextdial % 100;
            if (dial < 0) dial += 100;
        }else{
            nextdial = dial + steps;
            count += floor_div(nextdial, 100) - floor_div(dial, 100);
            dial = nextdial % 100;
        }
        
    }
    cout<<count;
    return 0;

}