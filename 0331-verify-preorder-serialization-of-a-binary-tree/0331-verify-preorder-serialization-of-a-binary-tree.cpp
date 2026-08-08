class Solution {
public:
    bool isValidSerialization(string preorder) {
        stringstream ss(preorder);
        string token;
        int slot=1;
        while(getline(ss,token,','))
        {
            if(slot==0)
                return false;
            if(token=="#")
             slot-=1;
            else
             slot+=1;
        }
        return slot==0;
    }
};