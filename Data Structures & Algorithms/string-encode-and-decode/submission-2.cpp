class Solution {
public:

    string encode(vector<string>& strs) {
        std::string encode_str;
        for(std::string x : strs){
            encode_str += std::to_string(x.size()) + "_" + x;
        }
        return encode_str;
    }

    vector<string> decode(string s) {
        std::vector<std::string> decoded;
        std::string strings;
        int i =0;
        while(i<s.size()){
            int j = i;
            while(s[j]!='_'){
                j++;
            }
            int len = std::stoi(s.substr(i, j - i));
            decoded.push_back(s.substr(j+1, len));
            i = j + 1 + len;
            
        }
        return decoded;
    }
};
