class Solution {
public:
    int carFleet(int target, vector<int>& position, vector<int>& speed) {
        int n = position.size();

        std::vector<int> pos(n);
        std::iota(pos.begin(), pos.end(), 0);
        ranges::sort(pos, [&](const int &i, const int &j){
            return position[i] < position[j];
        });

        std::vector<double> stk;
        for (int i = 0; i < n; i++) {
            double time = 1.0 * (target - position[pos[i]]) / speed[pos[i]];
            while (!stk.empty() and stk.back() <= time) {
                stk.pop_back();
            }
            stk.push_back(time);
        }

        return ssize(stk);
    }
};