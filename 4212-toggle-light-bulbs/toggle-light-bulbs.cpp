class Solution {
public:
    vector<int> toggleLightBulbs(vector<int>& bulbs) {
         vector<bool> a(101, false);
        for (int b : bulbs) a[b] = !a[b];

        vector<int> temp;
        for (int i = 1; i <= 100; i++)
            if (a[i]) temp.push_back(i);

        return temp;
    }
};