class Solution {
public:
    bool isPathCrossing(string path) {
        int x = 0, y = 0;
        unordered_set<string> vis;

        vis.insert("0,0");

        for (char c : path) {
            if (c == 'N') y++;
            else if (c == 'S') y--;
            else if (c == 'E') x++;
            else x--;

            string pos = to_string(x) + "," + to_string(y);

            if (vis.count(pos))
                return true;

            vis.insert(pos);
        }

        return false;
    }
};