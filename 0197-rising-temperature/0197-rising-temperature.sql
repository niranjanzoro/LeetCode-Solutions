select w1.id from Weather w1 join Weather w2 on
w2.recordDate = DATE_SUB(w1.recordDate,INTERVAL 1 Day) and 
w2.temperature < w1.temperature;