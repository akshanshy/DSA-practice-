class Solution {
public:
    int secondHighest(string s) {
        string st="";
        for(char ch:s){
            if(ch>='0' && ch<='9'){
                st+=ch;
            }
        }
       char largest = -1;
       char second = -1;

        for (char ch : st) {
        if (ch > largest) {
        second = largest;
        largest = ch;
        }
        else if (ch < largest && ch > second) {
        second = ch;
        }
    }
      if (second == -1) return -1;
        return second - '0';

    }
};