class Solution {
public:
    string replaceWords(vector<string>& dictionary, string sentence) {
        unordered_set<string> roots(dictionary.begin(), dictionary.end());

        stringstream ss(sentence);
        string word, result;

        while (ss >> word) {
            string replacement = word;

            for (int len = 1; len <= word.size(); len++) {
                string prefix = word.substr(0, len);
                if (roots.count(prefix)) {
                    replacement = prefix;
                    break;  
                }
            }

            if (!result.empty()) {
                result += ' ';
            }
            result += replacement;
        }

        return result;
    }
};