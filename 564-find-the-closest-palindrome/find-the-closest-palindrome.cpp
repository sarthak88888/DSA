class Solution {
public:
    string nearestPalindromic(string n) {

        int len = n.length();

        if(len == 1){
            return to_string(stoi(n) - 1);
        }

        vector<long long> candidates;

        // Calculate power using integer multiplication
        long long power = 1;

        for(int i = 0; i < len; i++){
            power *= 10;
        }

        // Largest palindrome with one less digit
        candidates.push_back(power / 10 - 1);

        // Smallest palindrome with one extra digit
        candidates.push_back(power + 1);

        // Extract first half
        long long prefix = stoll(n.substr(0, (len + 1) / 2));

        // Generate three palindrome candidates
        for(int i = -1; i <= 1; i++){

            string p = to_string(prefix + i);

            string candidate =
                p + string(p.rbegin() + (len % 2), p.rend());

            candidates.push_back(stoll(candidate));
        }

        long long num = stoll(n);
        long long closest = -1;

        for(long long cand : candidates){

            if(cand == num)
                continue;

            if(closest == -1 ||
               abs(cand - num) < abs(closest - num) ||
               (abs(cand - num) == abs(closest - num)
                && cand < closest)){

                closest = cand;
            }
        }

        return to_string(closest);
    }
};