# LeetCode Solutions (C++)

| # | Problem | Difficulty | Topic | Time | Space | Solution |
|---|---------|-----------|-------|------|-------|----------|
| 1 | [Two Sum](https://leetcode.com/problems/two-sum/) | Easy | Hash Map | O(n) | O(n) | [001_two_sum.cpp](001_two_sum.cpp) |
| 3 | [Longest Substring Without Repeating Characters](https://leetcode.com/problems/longest-substring-without-repeating-characters/) | Medium | Sliding Window | O(n) | O(1) | [003_longest_substring_without_repeating_characters.cpp](003_longest_substring_without_repeating_characters.cpp) |
| 20 | [Valid Parentheses](https://leetcode.com/problems/valid-parentheses/) | Easy | Stack | O(n) | O(n) | [020_valid_parentheses.cpp](020_valid_parentheses.cpp) |
| 53 | [Maximum Subarray](https://leetcode.com/problems/maximum-subarray/) | Medium | Kadane / DP | O(n) | O(1) | [053_maximum_subarray.cpp](053_maximum_subarray.cpp) |
| 70 | [Climbing Stairs](https://leetcode.com/problems/climbing-stairs/) | Easy | DP | O(n) | O(1) | [070_climbing_stairs.cpp](070_climbing_stairs.cpp) |
| 121 | [Best Time to Buy and Sell Stock](https://leetcode.com/problems/best-time-to-buy-and-sell-stock/) | Easy | Array / Greedy | O(n) | O(1) | [121_best_time_to_buy_and_sell_stock.cpp](121_best_time_to_buy_and_sell_stock.cpp) |
| 206 | [Reverse Linked List](https://leetcode.com/problems/reverse-linked-list/) | Easy | Linked List | O(n) | O(1) | [206_reverse_linked_list.cpp](206_reverse_linked_list.cpp) |
| 238 | [Product of Array Except Self](https://leetcode.com/problems/product-of-array-except-self/) | Medium | Prefix / Suffix Product | O(n) | O(1) | [238_product_of_array_except_self.cpp](238_product_of_array_except_self.cpp) |
| 704 | [Binary Search](https://leetcode.com/problems/binary-search/) | Easy | Binary Search | O(log n) | O(1) | [704_binary_search.cpp](704_binary_search.cpp) |
| 1961 | [Check If String Is a Prefix of Array](https://leetcode.com/problems/check-if-string-is-a-prefix-of-array/) ⭐ Daily 19 Dec 2026 | Easy | String | O(n) | O(n) | [1961_check_if_string_is_a_prefix_of_array.cpp](1961_check_if_string_is_a_prefix_of_array.cpp) |
| 3500 | [Minimum Cost to Divide Array Into Subarrays](https://leetcode.com/problems/minimum-cost-to-divide-array-into-subarrays/) ⭐ Daily 18 Dec 2026 | Hard | DP / Prefix Sum | O(n²) | O(n) | [3500_minimum_cost_to_divide_array_into_subarrays.cpp](3500_minimum_cost_to_divide_array_into_subarrays.cpp) |

## Run the local tests (works with g++ or clang++)

Each file has the LeetCode `Solution` class plus a test `main()` that only compiles with `-DLOCAL_TEST`:

```bash
for f in *.cpp; do clang++ -std=c++17 -DLOCAL_TEST "$f" -o /tmp/t && /tmp/t; done
```

On LeetCode, paste only the `Solution` class.
