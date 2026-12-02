class Solution {
public:
    int find_parent(int idx , vector <long long> &parent){
        if(parent[idx] == idx) return idx; 
        long long p = parent[idx] ; 
        return parent[idx] = find_parent(p ,parent) ;
    }
    void Union(int u , int v , vector <long long> &size , vector <long long> &parent){
        int pu = find_parent(u , parent) ; 
        int pv = find_parent(v , parent) ;
        if(pu == pv) return ; 
        if(size[pu] >= size[pv]){
            size[pu] += size[pv] ; 
            parent[pv] = pu ;
        } 
        else{
            size[pv] += size[pu] ;
            parent[pu] = pv; 
        }
    }
    string smallestStringWithSwaps(string s, vector<vector<int>>& pairs) {
        int n = s.size() ; 
        vector <long long> size(n,1) ; 
        vector <long long> parent(n,0)  ;
        for(int i = 0 ; i < n ; i++) parent[i] = i ;
        for(int i = 0 ; i < pairs.size() ; i++){
            Union(pairs[i][0] , pairs[i][1] , size , parent) ; 
        }
        unordered_map <int , vector <pair<char,int>>> st ; 
        for(int i = 0 ; i < n ; i++){
            int p = find_parent(i , parent) ; 
          
            st[p].push_back({s[i], i});
        } 
        //vector <char> ans(n) ; 
        for(auto ele : st){
            auto curr = ele.second ; 
            vector <char> character ; 
            vector <int> index ; 
            for(auto p : curr){
                char ch = p.first ; 
                int idx = p.second ; 
                index.push_back(idx) ; 
                character.push_back(ch) ; 
            }
            sort(index.begin() , index.end()) ; 
            sort(character.begin() , character.end()) ; 
            for(int i = 0 ; i < index.size() ; i++){
                s[index[i]] = character[i] ; 
            }
 
        }
        return s ; 
    }
};