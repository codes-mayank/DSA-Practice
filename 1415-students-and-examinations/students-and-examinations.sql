# Write your MySQL query statement below
select S.student_id, S.student_name, SUB.subject_name, count(E.subject_name) as attended_exams
from Subjects SUB
cross join Students S
left join Examinations E
on SUB.subject_name = E.subject_name and S.student_id = E.student_id
group by S.student_id, S.student_name, SUB.subject_name
order by S.student_id, SUB.subject_name