class Solution {
public:
    vector<int> spiralOrder(vector<vector<int>>& matrix) {
        if (matrix.empty() || matrix[0].empty()) return {};

        int srow = 0, scol = 0;
        int erow = (int)matrix.size() - 1, ecol = (int)matrix[0].size() - 1;

        vector<int> v;

        while (srow <= erow && scol <= ecol) {
            // top row: left -> right
            for (int c = scol; c <= ecol; ++c)
                v.push_back(matrix[srow][c]);
            ++srow;

            // right column: top -> bottom
            for (int r = srow; r <= erow; ++r)
                v.push_back(matrix[r][ecol]);
            --ecol;

            // bottom row: right -> left (only if rows remain)
            if (srow <= erow) {
                for (int c = ecol; c >= scol; --c)
                    v.push_back(matrix[erow][c]);
                --erow;
            }

            // left column: bottom -> top (only if cols remain)
            if (scol <= ecol) {
                for (int r = erow; r >= srow; --r)
                    v.push_back(matrix[r][scol]);
                ++scol;
            }
        }

        return v;
    }
};
