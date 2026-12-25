class Solution {
public:
    int flipLights(int n, int presses) {
        n = min(n, 6);

        unordered_set<int> states;
        states.insert((1 << n) - 1);

        for (int i = 0; i < presses; i++) {
            unordered_set<int> next;

            for (int state : states) {
                next.insert(state ^ ((1 << n) - 1)); // All bulbs

                int even = 0, odd = 0, three = 0;

                for (int j = 0; j < n; j++) {
                    if ((j + 1) % 2 == 0)
                        even |= (1 << j);
                    else
                        odd |= (1 << j);

                    if (j % 3 == 0)
                        three |= (1 << j);
                }

                next.insert(state ^ even);
                next.insert(state ^ odd);
                next.insert(state ^ three);
            }

            states = next;
        }

        return states.size();
    }
};