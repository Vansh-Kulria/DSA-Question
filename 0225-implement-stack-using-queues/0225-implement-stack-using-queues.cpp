class MyStack {
public:
    queue<int> mainQueue;
    queue<int> helperQueue;

    MyStack() {}

    void push(int x) {
        mainQueue.push(x);
    }

    int pop() {
        if (empty()) return -1;

        while (mainQueue.size() > 1) {
            helperQueue.push(mainQueue.front());
            mainQueue.pop();
        }

        int ans = mainQueue.front();
        mainQueue.pop();

        swap(mainQueue, helperQueue);

        return ans;
    }

    int top() {
        if (empty()) return -1;

        while (mainQueue.size() > 1) {
            helperQueue.push(mainQueue.front());
            mainQueue.pop();
        }

        int ans = mainQueue.front();
        mainQueue.pop();

        helperQueue.push(ans);

        swap(mainQueue, helperQueue);

        return ans;
    }

    bool empty() {
        return mainQueue.empty();
    }
};