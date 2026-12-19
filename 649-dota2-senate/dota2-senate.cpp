class Solution {
public:
    string predictPartyVictory(string senate) {
        queue<int> qR;
        queue<int> qD;
        int n=static_cast<int>(senate.size());
        for(int i=0; i<senate.size(); i++){
            if(senate[i]=='R') qR.push(i);
            else qD.push(i);
        }        
        while(!qR.empty()&&!qD.empty()){
            int Ridx=qR.front();
            qR.pop();
            int Didx=qD.front();
            qD.pop();
            if(Ridx<Didx) qR.push(Ridx+n);
            else qD.push(Didx+n);          
        }
        return qR.empty() ? "Dire" : "Radiant";
    }
};