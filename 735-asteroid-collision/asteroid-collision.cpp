class Solution {
public:
    vector<int> asteroidCollision(vector<int>& asteroids) {
        stack<int> after;
        int x{};
        vector<int> result;
        while(x<asteroids.size()){
            if(after.empty()||after.top()<0){ 
                after.push(asteroids[x]);
                x++;
            }
            else if(asteroids[x]>0){
                after.push(asteroids[x]);
                x++;
            }
            else if(abs(asteroids[x])>after.top()){
                after.pop();
            }
            else if(abs(asteroids[x])==after.top()){
                after.pop();
                x++;
            }
            else{
                x++;
            }
        }
        while(!after.empty()){
            result.push_back(after.top());
            after.pop();
        }
        reverse(result.begin(), result.end());
        return result;
    }
};