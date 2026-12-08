class Solution {
public:
    int minimumBuckets(string hamsters) {
        vector<int> buck(hamsters.size(),0);

        int count=0;

        if(hamsters.size()==1){
            if(hamsters[0]=='H') return -1;
            else return 0;
        }

        if(hamsters[0]=='H'){
            if(hamsters[1]!='.') return -1;
            else buck[1]=1; 
        }

        for(int i=1;i<hamsters.size()-1;i++){
            if(hamsters[i]=='H'){
                if(buck[i+1] || buck[i-1]){
                    continue;
                }

                if(hamsters[i+1]!='.' && hamsters[i-1]!='.') return -1;
                else if(hamsters[i+1]=='.') buck[i+1]=1;
                else if(hamsters[i-1]=='.') buck[i-1]=1;
            }
        }

        int n=hamsters.size();

        if(hamsters[n-1]=='H'){
            if(hamsters[n-2]!='.') return -1;
            if(buck[n-2]==0 && hamsters[n-2]=='.') buck[n-2]=1;
        }

        count = accumulate(buck.begin(),buck.end(),0);

        return count;
    }
};