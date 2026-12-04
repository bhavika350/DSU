int find(int i, vector<int>& parents) {
    if(i == parents[i]) {
        return i;
    }
    return find(parents[i], parents);
}