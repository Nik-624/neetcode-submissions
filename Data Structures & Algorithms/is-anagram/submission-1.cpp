class Solution {
public:
    bool isAnagram(string s, string t) {
        int lengths = s.length();
        int lengtht = t.length();
        vector<int> countarrays(lengths);
        vector<int> countarrayt(lengths);
        if (lengths != lengtht){
            return false;
        }
        for (int i = 0; i< lengths; i++){
            if (s[i]=='a'){
                countarrays[i]=1;
            }
            if (s[i]=='b'){
                countarrays[i]=2;
            }
            if (s[i]=='c'){
                countarrays[i]=3;
            }
            if (s[i]=='d'){
                countarrays[i]=4;
            }
            if (s[i]=='e'){
                countarrays[i]=5;
            }
            if (s[i]=='f'){
                countarrays[i]=6;
            }
            if (s[i]=='g'){
                countarrays[i]=7;
            }
            if (s[i]=='h'){
                countarrays[i]=8;
            }
            if (s[i]=='i'){
                countarrays[i]=9;
            }
            if (s[i]=='j'){
                countarrays[i]=10;
            }
            if (s[i]=='k'){
                countarrays[i]=11;
            }
            if (s[i]=='l'){
                countarrays[i]=12;
            }
            if (s[i]=='m'){
                countarrays[i]=13;
            }
            if (s[i]=='n'){
                countarrays[i]=14;
            }
            if (s[i]=='o'){
                countarrays[i]=15;
            }
            if (s[i]=='p'){
                countarrays[i]=16;
            }
            if (s[i]=='q'){
                countarrays[i]=17;
            }
            if (s[i]=='r'){
                countarrays[i]=18;
            }
            if (s[i]=='s'){
                countarrays[i]=19;
            }
            if (s[i]=='t'){
                countarrays[i]=20;
            }
            if (s[i]=='u'){
                countarrays[i]=21;
            }
            if (s[i]=='v'){
                countarrays[i]=22;
            }
            if (s[i]=='w'){
                countarrays[i]=23;
            }
            if (s[i]=='x'){
                countarrays[i]=24;
            }
            if (s[i]=='y'){
                countarrays[i]=25;
            }
            if (s[i]=='z'){
                countarrays[i]=26;
            }
        }
        for (int i = 0; i< lengths; i++){
            if (t[i]=='a'){
                countarrayt[i]=1;
            }
            if (t[i]=='b'){
                countarrayt[i]=2;
            }
            if (t[i]=='c'){
                countarrayt[i]=3;
            }
            if (t[i]=='d'){
                countarrayt[i]=4;
            }
            if (t[i]=='e'){
                countarrayt[i]=5;
            }
            if (t[i]=='f'){
                countarrayt[i]=6;
            }
            if (t[i]=='g'){
                countarrayt[i]=7;
            }
            if (t[i]=='h'){
                countarrayt[i]=8;
            }
            if (t[i]=='i'){
                countarrayt[i]=9;
            }
            if (t[i]=='j'){
                countarrayt[i]=10;
            }
            if (t[i]=='k'){
                countarrayt[i]=11;
            }
            if (t[i]=='l'){
                countarrayt[i]=12;
            }
            if (t[i]=='m'){
                countarrayt[i]=13;
            }
            if (t[i]=='n'){
                countarrayt[i]=14;
            }
            if (t[i]=='o'){
                countarrayt[i]=15;
            }
            if (t[i]=='p'){
                countarrayt[i]=16;
            }
            if (t[i]=='q'){
                countarrayt[i]=17;
            }
            if (t[i]=='r'){
                countarrayt[i]=18;
            }
            if (t[i]=='s'){
                countarrayt[i]=19;
            }
            if (t[i]=='t'){
                countarrayt[i]=20;
            }
            if (t[i]=='u'){
                countarrayt[i]=21;
            }
            if (t[i]=='v'){
                countarrayt[i]=22;
            }
            if (t[i]=='w'){
                countarrayt[i]=23;
            }
            if (t[i]=='x'){
                countarrayt[i]=24;
            }
            if (t[i]=='y'){
                countarrayt[i]=25;
            }
            if (t[i]=='z'){
                countarrayt[i]=26;
            }
        }
        sort(countarrays.begin(), countarrays.end());
        sort(countarrayt.begin(), countarrayt.end());

        for (int j = 0; j< lengths; j++){
            if(countarrays[j]!=countarrayt[j]){
                return false;
            }
        }   
        return true;  
    }
};