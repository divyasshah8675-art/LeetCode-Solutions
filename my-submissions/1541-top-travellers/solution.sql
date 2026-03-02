# Write your MySQL query statement below
select u.name as name , COALESCE(SUM(r.distance), 0) as travelled_distance 
from Users u
left join Rides r
on u.id=r.user_id
group by u.id,u.name
order by sum(r.distance) desc, name asc;
