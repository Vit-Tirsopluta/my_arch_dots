ALTER TABLE sqlikn25_3_mvyu.Instrument
ADD weight INT;

ALTER TABLE sqlikn25_3_mvyu.Researcher
CHANGE contact number VARCHAR(15);

ALTER TABLE sqlikn25_3_mvyu.Researcher
CHANGE number number VARCHAR(35);

ALTER TABLE sqlikn25_3_mvyu.Instrument
CHANGE weight vaga date;

ALTER TABLE sqlikn25_3_mvyu.Instrument
CHANGE vaga vaga date AFTER Model;

ALTER TABLE sqlikn25_3_mvyu.Instrument
DROP COLUMN weight;

ALTER TABLE sqlikn25_3_mvyu.Researcher
DROP COLUMN number;

ALTER TABLE sqlikn25_3_mvyu.Researcher
DROP COLUMN contact;

INSERT INTO sqlikn25_3_mvyu.Researcher 
VALUES(5678, 'Uliana', 'Bodnar', '2006-09-14', 'Lviv');

INSERT INTO sqlikn25_3_mvyu.Measurement
VALUES(8649, '01.08.2016');

INSERT INTO sqlikn25_3_mvyu.Instrument (ID, Name, Model, Type)
VALUES(567, 'dry', 'KT-1', 'Katatermometr');

INSERT INTO sqlikn25_3_mvyu.Researcher (ID)
VALUES(8888);

INSERT INTO sqlikn25_3_mvyu.Measurement (ID)
VALUES(8648);

INSERT INTO sqlikn25_3_mvyu.Instrument (ID, Type)
VALUES(678, 'Katatermometr');

ALTER TABLE sqlikn25_3_mvyu.Instrument
MODIFY Type VARCHAR(45) NOT NULL DEFAULT 'unknown';

INSERT INTO sqlikn25_3_mvyu.Instrument (ID, Name, Model)
VALUES (789, 'katatermometer', 'TH-12');

UPDATE sqlikn25_3_mvyu.Researcher
SET First_name = 'Petro'
WHERE First_name = 'Ivan'
LIMIT 1;

UPDATE sqlikn25_3_mvyu.Instrument
SET Name = 'dry'
WHERE ID BETWEEN 100 AND 300;

UPDATE sqlikn25_3_mvyu.Measurement
SET ID = '1111'
Where 'Date&time' BETWEEN '11.02.2009' AND '13.02.2009';

SET SQL_SAFE_UPDATES = 0;

UPDATE sqlikn25_3_mvyu.Instrument
SET Name = 'wet'
Where Model = 'KT-2';

DELETE FROM sqlikn25_3_mvyu.Researcher
WHERE ID IN (5678, 8888);

DELETE FROM sqlikn25_3_mvyu.Measurement
WHERE ID IN (8648, 8649);

DELETE FROM sqlikn25_3_mvyu.Instrument
WHERE ID IN (567, 678, 789);

