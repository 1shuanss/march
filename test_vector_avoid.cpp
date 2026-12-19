#include <iostream>
#include <vector>

using namespace std;

int main() {
    // 模拟一圈测距数据（单位：米），里面混了正常距离和近距离障碍
    vector<float> ranges = {1.8f, 0.42f, 2.5f, 0.35f, 1.2f, 0.48f, 3.0f};
    float safe_dist = 0.5f;   // 安全距离阈值：小于 0.5 米就算近障
    vector<int> danger_idx;    // 用来存危险方向的下标

    // 1. 扫一遍测距数组，把小于安全阈值的下标记下来
    for (int i = 0; i < ranges.size(); i++) {
        if (ranges[i] < safe_dist) {
            danger_idx.push_back(i);
        }
    }

    // 2. 打印出哪些下标触发了近障，以及对应的距离
    cout << "危险方向数量: " << danger_idx.size() << endl;
    for (auto idx : danger_idx) {
        cout << "下标 " << idx << " 距离过近: " << ranges[idx] << " m" << endl;
    }

    return 0;
}