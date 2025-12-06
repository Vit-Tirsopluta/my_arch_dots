-- task 1
DELIMITER //
CREATE PROCEDURE Lab10Task1(IN instrument_name VARCHAR(45), IN researcher_name VARCHAR(45))
BEGIN

	DECLARE found_id INT;

	START TRANSACTION;

	SELECT ID_instrument INTO found_id
	FROM sqlikn25_3_mvyu.Instrument
	WHERE Name = instrument_name
	LIMIT 1;

	INSERT INTO sqlikn25_3_mvyu.Researcher (ID_researcher, ID_instrument, ID_measurement, First_name, Second_name)
	VALUES (FLOOR(RAND()*10000), found_id, 1234, researcher_name, 'Task1_User');

	COMMIT;

	SELECT 'Success: Researcher added' AS Result;
END //
DELIMITER ;
CALL Lab10Task1('Сухий', 'Andriy');


-- task 2
DELIMITER //
CREATE PROCEDURE Lab10Task2 ()
BEGIN 
	DECLARE last_temp DECIMAL(5,2);
    DECLARE meas_id INT;
    
    START TRANSACTION;
    
    SELECT Air_temperature, ID_measurement INTO last_temp, meas_id
    FROM sqlikn25_3_mvyu.Measurement
    ORDER BY Date_and_time DESC
    LIMIT 1;
    
    UPDATE sqlikn25_3_mvyu.Measurement
    SET Air_temperature = last_temp + 1.0
    WHERE ID_measurement = meas_id;
    
    COMMIT;
    
    SELECT CONCAT('Updated ID ', meas_id, '. Old temperature: ', last_temp) AS Result;
END //
DELIMITER ;
CALL Lab10Task2 ();


-- task 3
DELIMITER //

CREATE PROCEDURE Lab10Task3 (IN humidity_val DECIMAL(5,2))
BEGIN
    START TRANSACTION;

    INSERT INTO sqlikn25_3_mvyu.Measurement (ID_measurement, Date_and_time, Air_speed, Air_temperature, Humidity)
    VALUES (FLOOR(RAND() * 100000), NOW(), 5.0, 20.0, humidity_val);

    IF humidity_val > 100 THEN
        ROLLBACK;
        SELECT 'Error: Humidity cannot be > 100%. Transaction Rolled Back.' AS Status;
    ELSE
        COMMIT;
        SELECT 'Success: Measurement added.' AS Status;
    END IF;
END //

DELIMITER ;

CALL Lab10Task3(50); -- COMMIT
-- CALL Lab10Task3(120); ROLLBACK

-- task 4
DELIMITER //

CREATE PROCEDURE Lab10Task4 ()
BEGIN
    DECLARE row_count INT;

    START TRANSACTION;

    INSERT INTO sqlikn25_3_mvyu.Instrument (ID_instrument, Name, Model, Type)
    VALUES (FLOOR(RAND() * 10000), 'Test_Inst', 'T-1', 'Test');

    SELECT COUNT(*) INTO row_count FROM sqlikn25_3_mvyu.Instrument;

    IF row_count > 10 THEN
        ROLLBACK;
        SELECT 'Limit reached (>10). Insert cancelled.' AS Status, row_count AS Current_Count;
    ELSE
        COMMIT;
        SELECT 'Inserted successfully.' AS Status, row_count AS Current_Count;
    END IF;
END //

DELIMITER ;

CALL Lab10Task4 ();