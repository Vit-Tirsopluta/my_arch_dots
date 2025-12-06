SELECT * FROM sqlikn25_3_mvyu.Instrument;

SELECT 
    Name, 
    Model
FROM sqlikn25_3_mvyu.Instrument;

SELECT 
    First_name AS `Ім'я`, 
    Second_name AS `Прізвище`
FROM sqlikn25_3_mvyu.Researcher;

SELECT 
    ID, 
    Air_temperature,
    (ID + 100) AS `Новий_ID_для_прикладу`
FROM sqlikn25_3_mvyu.Measurement;

SELECT * FROM sqlikn25_3_mvyu.Instrument
WHERE ID = 123;

SELECT * FROM sqlikn25_3_mvyu.Measurement
WHERE ID >= 1000 AND ID <= 5000;

SELECT * FROM sqlikn25_3_mvyu.Measurement
WHERE ID BETWEEN 1000 AND 5000;

SELECT * FROM sqlikn25_3_mvyu.Researcher
WHERE Second_name LIKE '%uk';

SELECT 
    ID, 
    Name, 
    Model
FROM sqlikn25_3_mvyu.Instrument
WHERE Model IN ('KT-1', 'KT-3');

SELECT *
FROM sqlikn25_3_mvyu.Measurement
WHERE Air_speed IS NULL;