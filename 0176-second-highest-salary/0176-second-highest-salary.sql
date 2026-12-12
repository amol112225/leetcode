# Write your MySQL query statement below
-- SELECT DISTINCT isNULL(salary,NULL) AS SecondHighestSalary
-- FROM Employee
-- ORDER BY salary DESC
-- LIMIT 1,1;


SELECT MAX(salary) AS SecondHighestSalary
FROM Employee
where salary<(SELECT MAX(salary) FROM Employee);