select e.name as name ,d.bonus as bonus from Employee e left join Bonus d on 
e.empId = d.empId where d.bonus<1000 or d.bonus is NULL;