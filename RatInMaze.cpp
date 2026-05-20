class Solution {
    private:
    bool isSafe(int x,int y,int n,vector<vector<int>>visited,vector<vector<int>>&m){
        //3-4 condition check kr lo
        if((x>=0&&x<n)&&(y>=0&&y<n)&&visited[x][y]==0&&m[x][y]==1){
            return true;
        }
        else{
            return false;
        }
    }
    void solve(vector<vector<int>>&m,int n,vector<string>&ans,int x,int y,
    vector<vector<int>>visited,string path){   
        //you have reached x,y here 
        //base case->iska mtlb destination yani last elements  tak pauch gaye hai
        if(x==n-1&&y==n-1){
            ans.push_back(path);
            return;
        }
        visited[x][y]=1;
        //4 choices are there -: D,L,R,U
        //down
        int newx=x+1;
        int newy=y;
        //check karlo yaha jana safe hai ya nahi.(3-4 condition to remeber)
        if(isSafe(newx,newy,n,visited,m)){
            path.push_back('D');
            solve(m,n,ans,newx,newy,visited,path);//ab jab function call se return aa rhe ho
            //backtrack karte waqt D hata dena
            path.pop_back();
            
        }
        //left
        newx=x;
        newy=y-1;
        //check karlo yaha jana safe hai ya nahi.(3-4 condition to remeber)
        if(isSafe(newx,newy,n,visited,m)){
            path.push_back('L');
            solve(m,n,ans,newx,newy,visited,path);//ab jab function call se return aa rhe ho
            //backtrack karte waqt L hata dena
            path.pop_back();
        }
        //Right
        newx=x;
        newy=y+1;
        //check karlo yaha jana safe hai ya nahi.(3-4 condition to remeber)
        if(isSafe(newx,newy,n,visited,m)){
            path.push_back('R');
            solve(m,n,ans,newx,newy,visited,path);//ab jab function call se return aa rhe ho
            //backtrack karte waqt R hata dena
            path.pop_back();
        }
            
        //Up
        newx=x-1;
        newy=y;
        //check karlo yaha jana safe hai ya nahi.(3-4 condition to remeber)
        if(isSafe(newx,newy,n,visited,m)){
            path.push_back('U');
            solve(m,n,ans,newx,newy,visited,path);//ab jab function call se return aa rhe ho
            //backtrack karte waqt U hata dena
            path.pop_back();
        }
        
        visited[x][y]=0;//unmarked karde usko phir se 
    }
    public:
    vector<string> ratInMaze(vector<vector<int>>& m) {
        vector<string>ans;
        int n = m.size(); // maze ka size nikal lo
        //suppose (0,0) par hi 0 hai to uss case ko solve karne ke liye.
        if(m[0][0]==0){
            return ans;//iss case me empty array return kar do simple.
        }
        int srcx=0;//source ka x coordinate. 
        int srcy=0;//source ka y coordinate.
        vector<vector<int>>visited(n, vector<int>(n,0));
        //initialise with 0
        for(int i=0;i<n;i++){
            for(int j=0;j<n;j++){
                visited[i][j]=0;//visited vector ko shuru me 0 se initialise kar diya.
            }
        }
        string path="";
        solve(m,n,ans,srcx,srcy,visited,path);
        sort(ans.begin(),ans.end());//lexicographically bola hai questions me.
        return ans;
    }
};
