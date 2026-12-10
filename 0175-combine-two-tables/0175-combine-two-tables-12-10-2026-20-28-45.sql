# Write your MySQL query statement below
Select e.firstname,e.lastname,a.city,a.state
from person e 
left join address a on e.personid=a.personid;