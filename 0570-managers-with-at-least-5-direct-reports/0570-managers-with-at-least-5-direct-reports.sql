# Write your MySQL query statement below
select p.name from 
employee as e
join 
employee as p
on e.managerid = p.id
group by p.id
having count(p.id) >= 5;