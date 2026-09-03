class Solution {
public:
    bool uniformArray(vector<int>& A) {
        bool all_even = true;
        int mn = A[0];
        for (int a : A) {
            if (a < mn) mn = a;
            if (a % 2 != 0) all_even = false;
        }
        return mn % 2 != 0 || all_even;


        
    }
};