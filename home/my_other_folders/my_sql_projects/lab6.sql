-- task 1
SET @my_var = 5;
SELECT 
@my_var AS `Початкове`,
(@my_var * 2) AS `x2 початкове`,
@my_var := @my_var + 5 AS `Нове значення`;

-- task 2.1
SELECT
(1 IS NOT NULL) AS `result 1`,
ISNULL(NULL) AS `is_null_1`,
ISNULL(NULL) AS `is_null_2`,

-- task 2.2
IFNULL(NULL, 'now here is not null') AS `if_null`,

-- task 2.3
NULLIF(25, 25) AS `null_if_1`,
NULLIF(25, 10) AS `null_if_2`;

-- task 3.1
SELECT 
	Name,
    Model,
    Type,
    
    -- task 3.1
    IF(Model = 'KT-1','Стара модель', 'Нова Модель') AS `Статус моделі`,
    
    -- task 3.2
    CASE Type
		WHEN 'Кататермометр' THEN 'Вимірювач охолодження'
        WHEN 'Термометр' THEN 'Вимірювач температури'
        ELSE 'Невідомий тип' 
    END AS `Опис`
FROM 
	sqlikn25_3_mvyu.Instrument;

SELECT 
	-- task 4.1
    AVG(Air_temperature) AS `Середня_температура`,
    
    -- task 4.2
    COUNT(Air_speed) AS `К-сть_вимірювань_швидкості`,
    
    -- task 4.3
    COUNT(*) AS `Всього_вимірювань`,
    
    -- task 4.4
    MAX(Humidity) AS `Максимальна_вологість`,
	-- task 4.5
    MIN(Air_temperature) AS `Мінімальна_температура`,
    -- task 4.6
    SUM(Humidity) AS `Загальна_вологість`
FROM 
		sqlikn25_3_mvyu.Measurement;

SELECT
  -- task 5.1
  RAND() AS `Випадкове число`,
  
  -- task 5.2
  MOD(10,3) AS `Залишок`,
  
  -- task 5.3
  ROUND(1.345678, 2) AS `Округлено`,
  
  -- task 5.4
  TRUNCATE(1.345678, 2) AS `Відсічено`,
  
  -- task 5.5 найближче менше ціле
  FLOOR(5.9) AS `Floor`,
  
  -- task 5.6 
  SIN(30) AS `Sin(30)`,
  
  -- task 5.7
  LN(10) AS `LN(10)`;
  
  SELECT 
	Date_and_time,
	
    -- task 6.1
    YEAR(Date_and_time) AS `Рік`,
    
    -- task 6.2
    MONTH(Date_and_time) AS `Місяць`,
    
    -- task 6.3
    QUARTER(Date_and_time) AS `Квартал`,
    
    -- task 6.4
    WEEK(Date_and_time) AS `Тиждень`,
    
    -- task 6.5
    WEEKDAY(Date_and_time) AS `День_тижня_0_6`,
    
    -- task 6.6
    DAYOFWEEK(Date_and_time) AS `День_тижня_1_7`,
    
    -- task 6.7
    DAY(Date_and_time) AS `День`,
    
    -- task 6.8
    DAYOFMONTH(Date_and_time) AS `День_місяця`,
    
    -- task 6.9
    DAYOFYEAR(Date_and_time) AS `День_року`,
    
    -- task 6.10
    MONTHNAME(Date_and_time) AS `Назва_місяця`,
    
    -- task 6.11
    DAYNAME(Date_and_time) AS `Назва_дня`,
    
    -- task 6.12
    DATE_FORMAT(Date_and_time, '%d.%m.%Y') AS `Формат_UA`,
    DATE_FORMAT(Date_and_time, '%W, %D %M %Y ') AS `Формат_US`,
    
    -- task 6.13
    DATE_ADD(Date_and_time, INTERVAL 10 DAY) AS `Дата_плюс_10_днів`,
    
    -- task 6.14
    DATE_SUB(Date_and_time, INTERVAL 1 MONTH) AS `Дата_мінус_1_місяць`
FROM 
	sqlikn25_3_mvyu.Measurement;