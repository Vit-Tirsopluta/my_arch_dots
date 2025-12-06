CREATE TABLE IF NOT EXISTS `sqlikn25_3_mvyu`.`Instrument` (
  `ID_instrument` INT NOT NULL,
  `Name` VARCHAR(45) NOT NULL,
  `Model` VARCHAR(45) NOT NULL,
  `Type` VARCHAR(45) NOT NULL,
  PRIMARY KEY (`ID_instrument`))
ENGINE = InnoDB
DEFAULT CHARACTER SET = cp1251;

CREATE TABLE IF NOT EXISTS `sqlikn25_3_mvyu`.`Measurement` (
  `ID_measurement` INT NOT NULL,
  `Date_and_time` DATE NOT NULL,
  `Air_speed` VARCHAR(45) NOT NULL,
  `Air_temperature` VARCHAR(45) NOT NULL,
  `Humidity` VARCHAR(45) NOT NULL,
  PRIMARY KEY (`ID_measurement`))
ENGINE = InnoDB
DEFAULT CHARACTER SET = cp1251;

CREATE TABLE IF NOT EXISTS `sqlikn25_3_mvyu`.`Researcher` (
  `ID_researcher` INT NOT NULL,
  `ID_instrument` INT NOT NULL,
  `ID_measurement` INT NOT NULL,
  `First_name` VARCHAR(45) NOT NULL,
  `Second_name` VARCHAR(45) NOT NULL,
  PRIMARY KEY (`ID_researcher`, `ID_instrument`, `ID_measurement`),
  INDEX `instrument_idx` (`ID_instrument` ASC) VISIBLE,
  INDEX `measurement_idx` (`ID_measurement` ASC) VISIBLE,
  CONSTRAINT `measurement`
    FOREIGN KEY (`ID_measurement`)
    REFERENCES `sqlikn25_3_mvyu`.`Measurement` (`ID_measurement`)
    ON DELETE NO ACTION
    ON UPDATE NO ACTION,
  CONSTRAINT `instrument`
    FOREIGN KEY (`ID_instrument`)
    REFERENCES `sqlikn25_3_mvyu`.`Instrument` (`ID_instrument`)
    ON DELETE NO ACTION
    ON UPDATE NO ACTION)
ENGINE = InnoDB
DEFAULT CHARACTER SET = cp1251;




