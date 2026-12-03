
class Solution {
public:
    int countSetBits(int n) {
        if (n == 0) {
            return 0;
        }

        int x = 0;

        while ((1 << (x + 1)) <= n) {
            x++;
        }

        int power = 1 << x;

        int bits = x * (power / 2);

        int msb = n - power + 1;

        int remaining = n - power;

        return bits + msb + countSetBits(remaining);
    }
};
