class Solution {
  public:
    vector<int> quadraticRoots(int a, int b, int c) {
        vector<int> q;

        int d = b*b - 4*a*c;

        if(d < 0) {
            q.push_back(-1);
            return q;
        }

        double x1 = (-b + sqrt(d)) / (2.0*a);
        double x2 = (-b - sqrt(d)) / (2.0*a);

        int k = floor(x1);
        int m = floor(x2);

        if(k >= m) {
            q.push_back(k);
            q.push_back(m);
        } else {
            q.push_back(m);
            q.push_back(k);
        }

        return q;
    }
};