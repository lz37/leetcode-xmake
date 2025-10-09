/*
 * @lc app=leetcode.cn id=389 lang=cpp
 *
 * [389] 找不同
 */

#include <string>

// @lc code=start
class Solution {
public:
  char findTheDifference(std::string s, std::string t) {
    auto num = 0;
    for (int i = 0; i < t.size(); i++) {
      num += t[i];
    }
    for (int i = 0; i < s.size(); i++) {
      num -= s[i];
    }
    return char(num);
  }
};
// @lc code=end
