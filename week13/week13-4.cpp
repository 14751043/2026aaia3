// week13-4.cpp 厩策璸礶 Math 材8肈 (程1肈)
class Solution {
public:
    double myPow(double x, long long int n) {
        cout <<"x:" << x << "n:" << "\n";// 稱璶瞶秆 代刚筁祘
        //if(n<0) return myPow(1/x, n) // 笿璽璽璽眔タэ拜タ
        if(n<0) return 1/myPow(x, -n);
        if(n==0) return 1; // ヴ计0Ωよ常琌1
        //double ans = 1;
        //for(int i=0; i<n; i++) ans *= x;
        //return ans;
        double half = myPow(x,n/2);
        if(n%2==0) return half * half;
        else return half * x * half;

    }
};
