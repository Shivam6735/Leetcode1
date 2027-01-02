// class Solution {
// public:
//     bool isPowerOfFour(int n) {
//         if(n<=0) return false;
//         while(n%4 == 0){
//             n = n/4;
//         }
//         return n==1;
//     }
// };












class Solution {
public:
    bool isPowerOfFour(int n) {
        if(n<=0) return false;
        if(n==1) return true;
        return (n%4 == 0) && isPowerOfFour(n/4);
    }
};