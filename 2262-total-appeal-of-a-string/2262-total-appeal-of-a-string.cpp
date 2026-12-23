class Solution {
public:
    long long appealSum(string s) {
       long long ans=0;
       long long sum=0;
       int last[26];
       fill(last,last+26,-1);

       for(int i=0;i<s.size();i++){
        int ch=s[i]-'a';
        sum += i-last[ch];
        ans+=sum;

        last[ch]=i;
       }
       return ans;
    }
};