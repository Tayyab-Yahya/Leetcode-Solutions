# Write your MySQL query statement below
SELECT Email as email
FROM Person
GROUP BY email
HAVING COUNT(*)>1;