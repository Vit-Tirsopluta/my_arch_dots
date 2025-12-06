-- VIEW для Instrument
CREATE OR REPLACE VIEW View_Catathermometrs AS 
SELECT * FROM sqlikn25_3_mvyu.Instrument
WHERE Type = 'Кататермометр';

-- VIEW для Measurement
CREATE OR REPLACE VIEW View_high_temp AS 
SELECT * FROM sqlikn25_3_mvyu.Measurement
WHERE Air_temperature > 20;

-- VIEW для Researcher
CREATE OR REPLACE VIEW View_Vlads AS
SELECT * FROM sqlikn25_3_mvyu.Researcher
WHERE First_name = 'Vladislav';

-- один VIEW для вибіркових полів з усфх таблиць
CREATE OR REPLACE VIEW View_full_report AS 
SELECT 
	r.First_name,
    r.Second_name,
    i.Name AS Instrument_name,
    m.Date_and_time,
    m.Air_temperature
FROM 
	sqlikn25_3_mvyu.Researcher AS r
JOIN 
	sqlikn25_3_mvyu.Instrument AS i ON r.ID_instrument = i.ID_instrument
JOIN
	sqlikn25_3_mvyu.Measurement AS m ON r.ID_instrument = m.ID_measurement;

-- VIEW вимірювання вологості приладом 'сухий'
CREATE OR REPLACE VIEW View_dry_instrument AS 
SELECT 
	m.Date_and_time,
    m.Humidity,
    i.Model
FROM
	sqlikn25_3_mvyu.Measurement m
JOIN
	sqlikn25_3_mvyu.Researcher r ON m.ID_measurement = r.ID_measurement
JOIN
	sqlikn25_3_mvyu.Instrument i ON r.ID_instrument = i.ID_instrument
WHERE 
	i.Name = 'Сухий';

-- VIEW список дослідників та фільтр тільки на ім'я Vladislav
CREATE OR REPLACE VIEW View_Researchers_2023 AS 
SELECT
	r.First_name,
    r.Second_name,
    m.Date_and_time
FROM
	sqlikn25_3_mvyu.Researcher r
JOIN
	sqlikn25_3_mvyu.Measurement m ON r.ID_measurement = m.ID_measurement
WHERE 
	r.First_name = 'Vladislav'