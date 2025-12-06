-- 1.1
SELECT 
	Name,
    LENGTH(Name) AS `Довжина`,
    BIT_LENGTH(Name) AS `Довжина_в_бітах`
FROM 
	sqlikn25_3_mvyu.Instrument;

-- 1.2
SELECT CONV(255, 10, 16) AS `Калькулятор`;

-- 1.3
SELECT BIN(10) AS `10_у_бінарник`;

-- 1.4
SELECT OCT(10) AS `10_у_вісімковій`;

-- 1.5
SELECT HEX(255) AS `10_у_шістнадцятковій`;

SELECT 
	'   Some taxt ' AS `Оригінал`,
    LTRIM('   Some taxt ') AS `LTRIM`, -- 2.1
    RTRIM('   Some taxt ') AS `RTRIM`, -- 2.2
    TRIM('   Some taxt ') AS `TRIM`;   -- 2.3
    
-- 2.4
SELECT INSERT('Hello World', 7, 0, 'SQL_Workbench! ') AS `Insert`;

-- 2.5
SELECT 
	Model,
    REPLACE(Model, 'KT', 'Супер-КТ') AS `replace`
FROM
	sqlikn25_3_mvyu.Instrument;

-- 2.6
SELECT
	Name,
    REVERSE(Name) AS `Reverse`
FROM
	sqlikn25_3_mvyu.Instrument;

-- 2.7
SELECT 
	First_name,
    Second_name,
    CONCAT(First_name, ' ', Second_name) AS `Full_name`
FROM
	sqlikn25_3_mvyu.Researcher;

-- 2.8
SELECT 
	concat_ws(' ', First_name, Second_name) AS `FULL_NAME`
FROM
	sqlikn25_3_mvyu.Researcher;
    
SELECT
    Model,
    POSITION('-' IN Model) AS `pos_дефіса`, 	  -- 3.1
    INSTR(Model, 'T') AS `INS_букви_Т`,     	  -- 3.2
    LOCATE('T', Model) AS `LOCATE_букви_Т`, 	  -- 3.3
    LOCATE('T', Model, 2) AS `LOCATE_з_2_позиції` -- 3.4
FROM
    sqlikn25_3_mvyu.Instrument
WHERE
    Model LIKE 'KT-%';
    
-- 3.5
SELECT FIND_IN_SET('b','a,b,c,d') AS `pos_b`;

-- 3.6
SELECT FIELD('КТ-2', 'КТ-1', 'КТ-3', 'КТ-2') AS `pos_КТ2`;

SELECT 
	LEFT(Model, 2) AS `Перші_2`,        -- 3.7
    RIGHT(Model, 2) AS `Останній символ`
FROM
	sqlikn25_3_mvyu.Instrument;


SELECT 
    First_name,
    MID(First_name, 2, 3) AS `MID`,            -- 3.8
    SUBSTRING(First_name, 2, 3) AS `SUBSTRING` -- 3.9
FROM 
    sqlikn25_3_mvyu.Researcher;

-- 3ю10
SELECT 
    Model,
    -- перша частина до дефіса
    SUBSTRING_INDEX(Model, '-', 1) AS `До_дефіса`,
    -- перша частина після дефіса з кінця
    SUBSTRING_INDEX(Model, '-', -1) AS `Після_дефіса`
FROM 
    sqlikn25_3_mvyu.Instrument
WHERE 
    Model LIKE '%-%';

-- 4.1
SELECT * FROM sqlikn25_3_mvyu.Instrument 
WHERE Name = 'Сухий';

-- 4.2
SELECT 
    STRCMP('test', 'test') AS `test_vs_test`, -- 0
    STRCMP('a', 'b') AS `a_vs_b`,             -- -1
    STRCMP('b', 'a') AS `b_vs_a`;             -- 1

-- 4.3
SELECT * FROM sqlikn25_3_mvyu.Researcher 
WHERE First_name REGEXP 'V';

-- 5.1
SELECT 
    'a' = 'A' AS `Звичайне_порівняння`,      -- 1
    BINARY 'a' = 'A' AS `BINARY_порівняння`; -- 0

SELECT 
    First_name,
    LCASE(First_name) AS `Нижній_регістр`, -- 5.2 lower case
    UPPER(First_name) AS `Верхній_регістр` -- 5.3 upper case
FROM 
    sqlikn25_3_mvyu.Researcher;
    
-- 6.1
USE sqlikn25_3_mvyu;

-- 6.2 - 6.7 дані про поточну сесію і її стан
SELECT 
    DATABASE() AS `Активна_БД`,
    USER() AS `Поточний_користувач`,
    VERSION() AS `Версія_MySQL`,
    CONNECTION_ID() AS `ID_зєднання`,
    INET_ATON('192.168.1.1') AS `IP_в_число`,
    INET_NTOA(3232235777) AS `Число_в_IP`;
    
    
    
    
    
    
    
    