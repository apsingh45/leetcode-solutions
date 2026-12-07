class Solution {
public:
    int minimumBuckets(string hamsters) {
        int n = hamsters.size();
        if(n == 1 && hamsters[0] == 'H') return -1;
        if(n == 0) return 0;
        int count = 0;
        for(int i = 0;i<n;i++){
            if(i == 0){
                if(i+1 < n && hamsters[i] == 'H' && hamsters[i+1] == 'H'){
                    return -1;
                } else if(i+1 < n && hamsters[i] == 'H' && hamsters[i+1] == '.'){
                    count++;
                    hamsters[i+1] = 'F';
                }
            } else if(i == n-1){
                if(i-1 >= 0 && hamsters[i-1] == 'H' && hamsters[i] == 'H'){
                    return -1;
                } else if(i-1 >= 0 && hamsters[i-1] == 'F' && hamsters[i] == 'H'){
                    continue;
                } else if(i-1 >= 0 && hamsters[i-1] == '.' && hamsters[i] == 'H'){
                    count++;
                    return count;
                } 
            } else{
                if(hamsters[i] == 'H'){
                    if(hamsters[i-1] == 'F') continue;
                    else if(hamsters[i+1] == '.'){
                        count++;
                        hamsters[i+1] = 'F';
                        continue;
                    } else if(hamsters[i-1] == '.'){
                        count++;
                        hamsters[i-1] = 'F';
                    } else{
                        return -1;
                    }
                }
            }
        }
        return count;
    }
};