int findCenter(int** edges, int edgesSize, int* edgesColSize) {
        int freq[100001] = {0};

    for(int i = 0; i < edgesSize; i++) {
        freq[edges[i][0]]++;
        freq[edges[i][1]]++;

        if(freq[edges[i][0]] > 1)
            return edges[i][0];

        if(freq[edges[i][1]] > 1)
            return edges[i][1];
    }

    return -1;
}