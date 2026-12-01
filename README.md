# CE101 – LeetCode 121: Best Time to Buy and Sell Stock

**Student:** Osama Mustafa Talal – 210513484
**Problem:** https://leetcode.com/problems/best-time-to-buy-and-sell-stock/

Given daily prices, find the largest profit from one buy and a *later* sell (0 if no profit is possible).

## Files
| File | Purpose |
|---|---|
| original.c | Starter brute-force version (O(n²) time, O(n) extra space) |
| optimized_time.c | One-pass solution (O(n) time, O(1) extra space) |
| optimized_space.c | Identical to optimized_time.c: it already reaches O(1) extra space (justified in report) |
| extra_tests.c | Runs the two new tests (Q3e) with the original algorithm |
| report.pdf | Written answers to Q1–Q5, traces, AI disclosure |
| screenshots/ | test_original.png, extra_tests.png |

## Compile and run
```
gcc -std=c99 -Wall -Wextra original.c -o original && ./original
gcc -std=c99 -Wall -Wextra optimized_time.c -o optimized_time && ./optimized_time
gcc -std=c99 -Wall -Wextra optimized_space.c -o optimized_space && ./optimized_space
gcc -std=c99 -Wall -Wextra extra_tests.c -o extra_tests && ./extra_tests
```
(Windows: run `original.exe` etc.)

## Tests
| Input | Expected |
|---|---|
| 7 1 5 3 6 4 | 5 |
| 7 6 4 3 1 | 0 |
| 5 (one price) | 0 |
| 3 2 6 5 0 3 | 4 |
| 1 2 (two prices) | 1 |

