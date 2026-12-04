
vector<int>& parents;
vector<int> & rank;

int find(int x) {
    if(x == parents[x]) {
        return x;
    }
    return parents[x] = find(parents[x]);

}

//this is union using Path compression and ranking
void Union (int x, int y){
    int x_parent = find(x);
    int y_parent = find(y);

    if(x_parent == y_parent) 
        return;
    
    if(rank[x_parent] > rank[y_parent]) {
        parents[y_parent] = x_parent;
    }else if(rank[x_parent] < rank[y_parent]) {
        parents[x_parent] = y_parent;
    }else {
        parents[x_parent] = y_parent;
        rank[y_parent]++;
    }
}