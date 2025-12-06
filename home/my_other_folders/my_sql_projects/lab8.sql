-- task 1
SELECT
	i.Name,
    i.Model,
    (SELECT COUNT(*)
    FROM sqlikn25_3_mvyu.Researcher r
    WHERE r.ID_instrument = i.ID_instrument) AS `К-сть_користувачів`
FROM
	sqlikn25_3_mvyu.Instrument i;


-- task 2
SELECT
	stats.Місяць,
    stats.Середня_Температура
FROM
	(SELECT
		MONTHNAME(Data_and_time) AS `Місяць`,
        AVG(Air_temperature) AS `Середня_температура`
	FROM
		sqlikn25_3_mvyu.Measurement
	GROUP BY 
		MONTHNAME(Data_and_time)
	) AS stats
WHERE
	stats.Середня_Температура > 10;


-- task 3
SELECT
	ID_measurement,
	Data_and_time,
    Air_temperature
FROM
	sqlikn25_3_mvyu.Measurement
WHERE
	Air_temperature > (SELECT AVG(Air_temperature)
					   FROM sqlikn25_3_mvyu.Measurement);


-- task 4
SELECT
	i.Type,
    AVG(m.Humidity) AS `Avg_humidity_for_type`
FROM
	sqlikn25_3_mvyu.Researcher r
JOIN sqlikn25_3_mvyu.Instrument i ON r.ID_instrument = i.ID_instrument
JOIN sqlikn25_3_mvyu.Measurement m ON r.ID_measurement = m.ID_measurement
GROUP BY
	i.Type
HAVING
	AVG(m.Humidity) > (SELECT AVG(Humidity)
					   FROM sqlikn25_3_mvyu.Measurement);


-- task 5
SELECT 
	i.Name,
    i.Model
FROM 
	sqlikn25_3_mvyu.Instrument i
WHERE
	EXISTS (SELECT 1
			FROM sqlikn25_3_mvyu.Researcher r
            WHERE r.ID_instrument = i.ID_instrument);
            

-- task 6.1
SELECT * FROM sqlikn25_3_mvyu.Researcher
WHERE
	ID_instrument IN (SELECT ID_instrument
					  FROM sqlikn25_3_mvyu.Instrument
                      WHERE Type = 'Кататермометр');
                      
-- task 6.2
SELECT * FROM sqlikn25_3_mvyu.Measurement
WHERE 
	Air_temperature > ANY (
		SELECT m.Air_tempersture
		FROM sqlikn25_3_mvyu.Measurement m
		JOIN sqlikn25_3_mvyu.Researcher r ON m.ID_measurement = r.ID_measurement
		JOIN sqlikn25_3_mvyu.Instrument i ON r.ID_instrument = i.ID_instrument
		WHERE i.Model = 'КТ-1'
	);

-- task 6.3
SELECT * FROM sqlikn25_3_mvyu.Measurement
WHERE 
	Air_temperature > ALL (
		SELECT m.Air_temperature
		FROM sqlikn25_3_mvyu.Measurement m
		JOIN sqlikn25_3_mvyu.Researcher r ON m.ID_measurement = r.ID_measurement
		JOIN sqlikn25_3_mvyu.Instrument i ON r.ID_instrument = i.ID_instrument
		WHERE i.Model = 'КТ-1'
    );