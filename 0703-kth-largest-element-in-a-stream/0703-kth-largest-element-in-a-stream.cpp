
class KthLargest {
    priority_queue<int, vector<int>, greater<int>> pq;
    int K;

public:
    KthLargest(int k, vector<int>& a) {
        K = k;

        for (int i = 0; i < a.size(); i++) {
            pq.push(a[i]);

            if (pq.size() > k) {
                pq.pop();
            }
        }
    }

    int add(int val) {
        pq.push(val);

        if (pq.size() > K) {
            pq.pop();
        }

        return pq.top();
    }
};
