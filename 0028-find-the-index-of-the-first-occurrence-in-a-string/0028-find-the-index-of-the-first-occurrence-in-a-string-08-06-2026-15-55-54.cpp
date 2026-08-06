class Solution {
public:
    int strStr(string hay, string ne) {
        size_t pos=hay.find(ne);
        if(pos!=string::npos){
            return pos;
        }
        return -1;
        
    }
};