-- task 1.1
SELECT
    r.First_name,
    r.Second_name,
    i.Name AS Instrument_Name,
    i.Model AS Instrument_Model
FROM
    sqlikn25_3_mvyu.Researcher AS r
INNER JOIN
    sqlikn25_3_mvyu.Instrument AS i ON r.ID_instrument = i.ID_instrument;

-- task 1.2
SELECT
    r.First_name,
    r.Second_name,
    i.Name AS Instrument_Name
FROM
    sqlikn25_3_mvyu.Researcher AS r
INNER JOIN
    sqlikn25_3_mvyu.Instrument AS i ON r.ID_instrument = i.ID_instrument
WHERE
    r.ID_researcher BETWEEN 1000 AND 5000;

-- task 1.3
SELECT
    r.First_name,
    r.Second_name,
    i.Name AS Instrument_Name
FROM
    sqlikn25_3_mvyu.Researcher AS r
INNER JOIN
    sqlikn25_3_mvyu.Instrument AS i ON r.ID_instrument = i.ID_instrument
WHERE
    i.Name IN ('Сухий', 'Вологий');

-- task 1.4
SELECT
    r.First_name,
    i.Name AS Instrument_Name,
    m.Air_temperature,
    m.Date_and_time
FROM
    sqlikn25_3_mvyu.Researcher AS r
INNER JOIN
    sqlikn25_3_mvyu.Instrument AS i ON r.ID_instrument = i.ID_instrument
INNER JOIN
    sqlikn25_3_mvyu.Measurement AS m ON r.ID_measurement = m.ID_measurement;
    


-- task 2.1
CREATE TABLE sqlikn25_3_mvyu.Instrument_Copy
SELECT * FROM sqlikn25_3_mvyu.Instrument;

ALTER TABLE sqlikn25_3_mvyu.Instrument_Copy
ADD PRIMARY KEY (ID_instrument);

-- task 2.2
CREATE TABLE sqlikn25_3_mvyu.Researcher_Vladislav
SELECT * FROM sqlikn25_3_mvyu.Researcher
WHERE First_name = 'Vladislav';

-- task 2.3
CREATE TABLE sqlikn25_3_mvyu.Instrument_Hybrid
(
    ID_instrument INT NOT NULL,
    Name VARCHAR(45) NOT NULL,
    Notes VARCHAR(255) NULL
)
SELECT
    ID_instrument,
    Name
FROM
    sqlikn25_3_mvyu.Instrument;
-- task 2.4
CREATE TEMPORARY TABLE sqlikn25_3_mvyu.Temp_Report
(
    Report_ID INT NOT NULL AUTO_INCREMENT PRIMARY KEY,
    Full_Name VARCHAR(100),
    Measurement_Date DATE
);
-- task 2.5
INSERT INTO sqlikn25_3_mvyu.Instrument_Copy
(ID_instrument, Name, Model, Type)
SELECT
    ID_instrument, Name, Model, Type
FROM
    sqlikn25_3_mvyu.Instrument;

-- task 2.6
INSERT INTO sqlikn25_3_mvyu.Temp_Report
(Full_Name, Measurement_Date)
SELECT
    CONCAT(r.First_name, ' ', r.Second_name),
    m.Date_and_time
FROM
    sqlikn25_3_mvyu.Researcher AS r
INNER JOIN
    sqlikn25_3_mvyu.Measurement AS m ON r.ID_measurement = m.ID_measurement
WHERE
    YEAR(m.Date_and_time) = 2023;