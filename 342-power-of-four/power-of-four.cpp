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












// class Solution {
// public:
//     bool isPowerOfFour(int n) {
//         if(n<=0) return false;
//         if(n==1) return true;
//         return (n%4 == 0) && isPowerOfFour(n/4);
//     }
// };












// class Solution {
// public:
//     bool isPowerOfFour(int n) {
//        return n>0 && (1073741824 % n == 0);
//     }
// };


// yha pr 15 test cases fail honge jo ki 2 se divisible hai but 4 se nahi













class Solution {
public:
    bool isPowerOfFour(int n) {
        return n > 0 && (n & (n - 1)) == 0 && (n % 3 == 1);
    }
};