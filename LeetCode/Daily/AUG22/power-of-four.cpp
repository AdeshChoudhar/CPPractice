//
// Created by adeshchoudhar on 22/08/22.
//

class Solution {
public:
    bool isPowerOfFour(int n) {
        bool ans = false;
        if (n == 0) {
            return ans;
        }
        double res = log2(n);
        ans = (ceil(res) == floor(res)) && (((static_cast<int>(res)) & 1) == 0);
        return ans;
    }
};
