# LeetCode Solutions (C++)

| # | Problem | Difficulty | Topic | Time | Space | Solution |
|---|---------|-----------|-------|------|-------|----------|
| 1 | [Two Sum](https://leetcode.com/problems/two-sum/) | Easy | Hash Map | O(n) | O(n) | [001_two_sum.cpp](001_two_sum.cpp) |
| 20 | [Valid Parentheses](https://leetcode.com/problems/valid-parentheses/) | Easy | Stack | O(n) | O(n) | [020_valid_parentheses.cpp](020_valid_parentheses.cpp) |
| 121 | [Best Time to Buy and Sell Stock](https://leetcode.com/problems/best-time-to-buy-and-sell-stock/) | Easy | Array / Greedy | O(n) | O(1) | [121_best_time_to_buy_and_sell_stock.cpp](121_best_time_to_buy_and_sell_stock.cpp) |
| 206 | [Reverse Linked List](https://leetcode.com/problems/reverse-linked-list/) | Easy | Linked List | O(n) | O(1) | [206_reverse_linked_list.cpp](206_reverse_linked_list.cpp) |
| 704 | [Binary Search](https://leetcode.com/problems/binary-search/) | Easy | Binary Search | O(log n) | O(1) | [704_binary_search.cpp](704_binary_search.cpp) |

## Run the local tests (works with g++ or clang++)

Each file has the LeetCode `Solution` class plus a test `main()` that only compiles with `-DLOCAL_TEST`:

```bash
for f in *.cpp; do clang++ -std=c++17 -DLOCAL_TEST "$f" -o /tmp/t && /tmp/t; done
```

On LeetCode, paste only the `Solution` class.
