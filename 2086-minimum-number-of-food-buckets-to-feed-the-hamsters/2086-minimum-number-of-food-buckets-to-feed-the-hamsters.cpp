class Solution {
public:
    int minimumBuckets(string h) {
        return ("H" + h + "H").contains("HHH") ? -1 : int(regex_replace(h, regex("H\\.H"), "  ").size() - regex_replace(h, regex("H"), "").size());
    }
};