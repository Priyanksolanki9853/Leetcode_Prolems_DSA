# Write your MySQL query statement below
SELECT visited_on, amount, average_amount
FROM (
    SELECT
        visited_on,
        SUM(day_total) OVER w AS amount,
        ROUND(SUM(day_total) OVER w / 7, 2) AS average_amount
    FROM (
        SELECT visited_on, SUM(amount) AS day_total
        FROM Customer
        GROUP BY visited_on
    ) d
    WINDOW w AS (ORDER BY visited_on RANGE BETWEEN INTERVAL 6 DAY PRECEDING AND CURRENT ROW)
) t
WHERE visited_on >= (SELECT DATE_ADD(MIN(visited_on), INTERVAL 6 DAY) FROM Customer)
ORDER BY visited_on;