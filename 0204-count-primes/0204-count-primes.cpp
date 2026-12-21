class Solution {
public:
    int countPrimes(int n) {
        vector<bool> prime(n, true);
        if (n <= 2) return 0;
        prime[0] = false;
        prime[1] = false;

        for (int i = 2; i * i < n; i++) {
            if (prime[i]) {
                for (int j = i * i; j < n; j += i) { // Mark all multiples of i as non-prime
                    prime[j] = false;
                }
            }
        }
        int count = 0;

        for (int i = 2; i < n; i++) { // Count remaining prime numbers
            if (prime[i]) {
                count++;
            }
        }
        return count;
    }
};