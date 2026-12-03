//week13-4.cpp 把剛剛的week13-3.cpp改寫一下
2	//貼到python tutor 的 c++ tutor看執行過程
3	#include <iostream>
4	using namespace std;
5	double myPow(double x, long long int n) {
6	    cout << "現在x:" << x << "跟n:" << n << "\n";
7	    if (n==0) return 1;
8	    if (n<0) return 1 / myPow(x, -n);
9	    double half = myPow(x, n/2);
10	    if (n%2==0) return half * half;
11	    else return half * x * half;
12	}
13
14	int main() {
15	    myPow(1, 2147483647);
16	    return 0;
17	}
