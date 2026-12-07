class Solution {
public:
    int minimumBuckets(string hamsters) {
        int n=hamsters.size();
        int count=0;
        for(int i=0;i<n;i++){
            if(hamsters[i] == 'H'){
                //left position pe bucket hai -> already covered
                if(i>0 && hamsters[i-1] == 'B') continue;

                // if right '.' place a bucket there
                if(i+1<n && hamsters[i+1] == '.'){
                    hamsters[i+1] = 'B';
                    count++;
                }

                //if left '.' place a bucket there
                else if(i>0 && hamsters[i-1] == '.'){
                    hamsters[i-1] = 'B';
                    count++;
                }

                //not valid
                else return -1;
            }
        }
        return count;
    }
};