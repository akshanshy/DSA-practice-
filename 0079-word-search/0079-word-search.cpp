class Solution {
public:
    bool exist(vector<vector<char>>& board, string word) {
        int m = board.size();
        int n = board[0].size();
        int k = word.size();
        unordered_map<char,int>boardsize,wordsize;
        for(auto &chr:board){
            for(char ch:chr){
                boardsize[ch]++;
            }
        }
        for(char ch:word){
            wordsize[ch]++;
        }
        for(auto &[ch,cnt]:wordsize){
            if(boardsize[ch]<wordsize[ch])return false;
        }
        if (boardsize[word[0]]>boardsize[word.back()])
            reverse(word.begin(),word.end());

        for (int i = 0; i < m; i++)
            for (int j = 0; j < n; j++)
                if (dfs(board, word, i, j, 0))
                    return true;
        return false;
    }
private:
    bool dfs(vector<vector<char>>& board, const string& word, int r, int c, int k) {
        if (k == (int)word.size())
            return true;
        if (r < 0 || c < 0 || r >= board.size() || c >= board[0].size() || board[r][c] != word[k])
            return false;

        char tmp = board[r][c];
        board[r][c] = '#';  
        bool found = dfs(board, word, r + 1, c, k + 1) ||
                     dfs(board, word, r - 1, c, k + 1) ||
                     dfs(board, word, r, c + 1, k + 1) ||
                     dfs(board, word, r, c - 1, k + 1);
        board[r][c] = tmp; 
        return found;
    }
};
