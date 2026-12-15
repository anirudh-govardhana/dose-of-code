class Solution {
public:
    string largestOddNumber(string num) {
        int n = num.size()-1;
        int idx=-1;
        while(n>=0){
            if((num[n]-'0')%2!=0){
                idx=n;
                break;
            }else{
                n--;
            } 
        }
        if(idx==-1) return "";
        int i=0;
        while(i<=idx && num[i]=='0') i++;
        return num.substr(i,idx-i+1);
    }
};