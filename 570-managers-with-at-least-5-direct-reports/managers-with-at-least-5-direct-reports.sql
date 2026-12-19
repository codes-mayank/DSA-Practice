# Write your MySQL query statement below
select R.name
from Employee R
join Employee S
on R.id = S.managerId
group by R.id, R.name
having count(S.id) >= 5