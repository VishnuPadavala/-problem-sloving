class MapSum {
public:
    map<string,int>m;
    MapSum() {
        
    }
    
    void insert(string key, int val) {
        m[key]=val;
    }
    
    int sum(string prefix) {
        int s=prefix.size();
        int sum=0;
        for(auto &p:m){
            string st="";
            st=p.first;
            if(st.substr(0,s)==prefix){
                sum+=p.second;
            }
        }
        return sum;
    }
};

/**
 * Your MapSum object will be instantiated and called as such:
 * MapSum* obj = new MapSum();
 * obj->insert(key,val);
 * int param_2 = obj->sum(prefix);
 */