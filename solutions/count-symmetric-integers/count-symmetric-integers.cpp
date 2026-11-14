class Solution {
public:
    int countSymmetricIntegers(int low, int high) {
        int count = 0;
        for(int i = low; i <= high; i++){
            string j = to_string(i);
            if(j.length()%2!= 0) continue;
            else if(j.length() == 2){
                if(j[0] == j[1]) count++;
            }
            else if(j.length() == 4){
                if(j[0]+j[1] == j[2]+j[3]) count++;
            }
        }
        return count;
    }
};