#include <iostream>
#include <vector>
#include <algorithm> // sort, all_of, for_each
using namespace std;

int main() {
    int n;
    cout << "Enter number of students: ";
    cin >> n;

    vector<int> scores(n);
    cout << "Enter scores:\n";
    for (int i = 0; i < n; i++) {
        cin >> scores[i];
    }

    auto num1=[](int a,int b)->bool{return a>b;};
    // 1. 使用 Lambda 对分数进行降序排序
    sort(scores.begin(), scores.end(),num1);

    /* TODO: Lambda 表达式，按分数从高到低排序 */

    auto num2=[](int a)->bool{return a>=60;};
    // 2. 使用 Lambda 判断是否所有学生分数 >= 60
    bool allPassed = all_of(scores.begin(), scores.end(),num2);
         /* TODO: Lambda 表达式，判断分数是否 >= 60 */

    auto num3=[](int &a){if (a<60) a+=5;};
    // 3. 如果不是所有人都及格，则使用 Lambda 给低于 60 分的加 5 分
    if (!allPassed) {
        for_each(scores.begin(), scores.end(),num3);
                 /* TODO: Lambda 表达式，分数 < 60 时加 5 分 */
    }

    // 输出排序后的成绩
    cout << "\nSorted scores:\n";
    for (int score : scores) {
        cout << score << " ";
    }
    cout << "\nAll students passed: " << (allPassed ? "Yes" : "No") << endl;

    return 0;
}