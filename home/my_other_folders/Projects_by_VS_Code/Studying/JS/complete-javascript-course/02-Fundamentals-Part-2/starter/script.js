'use strict';
/* let hasDriversLicence = false;
const passTest = true;
if (passTest) hasDriverLicence = true;
if(hasDriversLicence) console.log("I can drive");

let interface = true;
if(interface) console.log("Hello"); */

/* function logger() {
console.log("My name is Vitalik");
}

logger();

function fruitProcessor(apples, oranges){
    console.log(apples, oranges);
    const juice = `Juice with ${apples} apples and ${oranges} oranges.`;
    return juice;
}

fruitProcessor(5, 0);
const result = fruitProcessor(5, 0);
console.log(result);

function describeCountry(country, population, capitalCity) {
    const describeOutput = `${country} has ${population} millions people and its capital is ${capitalCity}`;
    return describeOutput;
}

const firstCountry = describeCountry("Ukraine", 43, "Kyiv");
const secondCountry = describeCountry("Poland", 55, "Warsaw");
const thirdCountry = describeCountry("Germany", 64, "Berlin");

console.log(firstCountry);
console.log(secondCountry);
console.log(thirdCountry); */

//Function declaration
/* function calcAge1(birthYear) {
    return 2025 - birthYear;
}

const age1 = calcAge1(1991);

//Function expression
const clacAge2 = function (birthYear) {
    return 2025 - birthYear;
}

const age2 = clacAge2(1991);

console.log(age1, age2); */
/*
const calcAge3 = birthYear => 2025 - birthYear;
const age3 = calcAge3(1991);
console.log(age3);

const yearsUntilRetirement = (birthYear, firstName) => {
    const age = 2025 - birthYear;
    const retirement = 65 - age;
    return `${firstName} retires in ${retirement} years`;
    //return retirement;
}

console.log(yearsUntilRetirement(1991, 'Ivan')); */

/* function cutFruitPieces(fruit) {
    return fruit * 4;
}

function fruitProcessor(apples, oranges){
    const applePieces = cutFruitPieces(apples);
    const orangePieces = cutFruitPieces(oranges);

    const juice = `Juice with ${applePieces} pieces of apple and ${orangePieces} pieces of orange.`;
    return juice;
}

console.log(fruitProcessor(2,3)); */

/* const calcAge = function(birthYear){
    return 2025 - birthYear;
}


const yearsUntilRetirement = function (birthYear, firstName) {
    const age = calcAge(birthYear);
    const retirement = 65 - age;
    if(retirement > 0) return retirement;
    else return -1;
    //return `${firstName} retires in ${retirement} years`;
}

console.log(yearsUntilRetirement(1991, "Vitalik"));
console.log(yearsUntilRetirement(1987, "Diana")); */

/* function percentageOfWorld1(countryPop) {
    return countryPop/7900 * 100;
}

const percentUkrainePopulation = percentageOfWorld1(46);
const percentPolandPopulation = percentageOfWorld1(38);
const percentRomaniaPopulation = percentageOfWorld1(28);

console.log(`The percents of population:
Ukraine ${percentUkrainePopulation}%;
Poland ${percentPolandPopulation}%,
Romania ${percentRomaniaPopulation}%.`)

const percentageOfWorld2 = function (countryPop) {
    return countryPop/7900 * 100;
}

const percentUkrainePopulation1 = percentageOfWorld2(460);
const percentPolandPopulation1 = percentageOfWorld2(380);
const percentRomaniaPopulation1 = percentageOfWorld2(280);

console.log(`The percents of population:
Ukraine ${percentUkrainePopulation}%;
Poland ${percentPolandPopulation}%,
Romania ${percentRomaniaPopulation}%.`) */
/*
const percentageOfWorld3 = population => (population/79000) * 100;

const USAperecent = percentageOfWorld3(1500);
const ChinesePercent = percentageOfWorld3(1140);
const UkrainePercent = percentageOfWorld3(460);
console.log(`The percents of population:
USA: ${USAperecent}%;
Chinese: ${ChinesePercent}%,
Ukraine: ${UkrainePercent}%.`) */




/*
// test 1
let scoreDolphins1 = 44;
let scoreDolphins2 = 23;
let scoreDolphins3 = 71;
let scoreKoalas1 = 65;
let scoreKoalas2 =54;
let scoreKoalas3 = 49;

const scoreDolphins = scoreDolphins1 + scoreDolphins2 + scoreDolphins3;
const scoreKoalas = scoreKoalas1 + scoreKoalas2 + scoreKoalas3;

const calcAverage = scoreSum => scoreSum/3;

const avgScoreDolph1 = calcAverage(scoreDolphins);
const avgScoreKoal1 = calcAverage(scoreKoalas);
console.log(avgScoreDolph1, avgScoreKoal1);

function checkWinner(avgD, avgK){
if(avgD >= avgK*2)
    console.log(`Dolphins win (${avgD} vs. ${avgK})`);
else if(avgK >= avgD*2)
    console.log(`Koalas win (${avgK} vs. ${avgD})`);
else
    console.log(`No team wins...`);
}

const competition1 = checkWinner(avgScoreDolph1, avgScoreKoal1);

//task 2
scoreDolphins1 = 85;
scoreDolphins2 = 54;
scoreDolphins3 = 41;
scoreKoalas1 = 23;
scoreKoalas2 =34;
scoreKoalas3 = 27;

const scoreDolphSum2 = scoreDolphins1 + scoreDolphins2 + scoreDolphins3;
const scoreKoalSum2 = scoreKoalas1 + scoreKoalas2 + scoreKoalas3;

const avgScoreDolph2 = calcAverage(scoreDolphSum2);
const avgScoreKoal2 = calcAverage(scoreKoalSum2);

console.log(avgScoreDolph2, avgScoreKoal2);

const competition2 = checkWinner(avgScoreDolph2, avgScoreKoal2);
 */
/*
const calcAverage = (a, b, c) => (a + b + c)/3;
console.log(calcAverage(3,4,5));

//test 1
let scoreDolphins = calcAverage(44, 23, 71);
let scoreKoalas = calcAverage(65, 54, 49);
console.log(scoreDolphins, scoreKoalas);

const checkWinner = function(avgDolphins, avgKoalas) {
    if(avgDolphins >= 2* avgKoalas)
        console.log(`Dolphins win! (${avgDolphins} vs. ${avgKoalas})`);
    else if(avgKoalas >= 2*avgDolphins)
        console.log(`Koalas win! (${avgKoalas} vs. ${avgDolphins})`);
    else console.log(`No team wins...`);
}

checkWinner(scoreDolphins, scoreKoalas);

//test 2

scoreDolphins = calcAverage(85, 54, 41);
scoreKoalas = calcAverage(23, 34, 27);
console.log(scoreDolphins, scoreKoalas);

checkWinner(scoreDolphins, scoreKoalas);*/

/*
const friend1 = "Michael";
const friend2 = "Steven";
const friend3 = "Peter";

const friends = ["Michael", "Steven", "Peter"];
console.log(friends)

console.log(friends[0]);
console.log(friends[2]);

console.log(friends.length);
console.log(friends[friends.length - 1]);

friends[2] = "Jay";
console.log(friends);

const calcAge = function (birthYear) {
    return 2037 - birthYear;
}
const years = [1990, 1967, 2002, 2010, 2010];

const age1 = calcAge(years[0]);
const age2 = calcAge(years[1]);
const age3 = calcAge(years[years.length - 1]);
console.log(age1, age2, age3);

const ages = [calcAge(years[0]), calcAge(years[1]) ,calcAge(years[years.length - 1])];
console.log(ages); */
/*
const populations = [43000000, 55000000, 65000000, 114000000];
if(populations.length == 4)
    console.log("It has 4 populations");
else
    console.log("it has not 4 populations");

const percentageOfWorld2 = function (countryPop) {
    return countryPop/790000000 * 100;
}

const percentageOfWorld = [
    percentageOfWorld2(populations[0]),
    percentageOfWorld2(populations[1]),
    percentageOfWorld2(populations[2]),
    percentageOfWorld2(populations[3])
];

console.log(percentageOfWorld); */
/*
const friends = ["Michael", "Steven", "Peter"];

// Add elements
const newLength = friends.push("Jay"); // 4
console.log(friends);

friends.unshift("John");
console.log(friends);

// Remove elements
friends.pop(); // Last element ("Jay")
const popped = friends.pop(); // "Peter"
console.log(friends);

friends.shift(); // First ("John")
console.log(friends);
console.log(friends.indexOf("Steven")); // 1
console.log(friends.indexOf("Bob")); // -1

console.log(friends.includes("Bob")); // False
console.log(friends.includes("Steven")); // True

*/
/*
const country = "Poland";
const neighbours = ["Ukraine", "Germany", "Slovakia", "Czechia"];
console.log(neighbours);

neighbours.push("Utopia");
console.log(neighbours);

neighbours.pop();
console.log(neighbours);

if (!neighbours.includes("Germany"))
    console.log("Probably not a centural european country :D");
neighbours[neighbours.indexOf("Czechia")] = "Czehia republic";
console.log(neighbours);*/

/* function calcTip(bill){
    return 50 <= bill && bill <= 300? bill * 0.15: bill * 0.2;
};

const bills = [125, 555, 44];
console.log(bills);

const tips = [
    calcTip(bills[0]),
    calcTip(bills[1]),
    calcTip(bills[2])
];
console.log(tips);

const total = [
    tips[0]+bills[0],
    tips[1]+bills[1],
    tips[2]+bills[2]
];
console.log(total); */
/*
const jonasArray = [
    "Jonas",
    "Schmedtmann",
    2037 - 1991,
    "teacher",
    ["Michael", "Peter", "Steven"]
];

const jonas = {
    firstName: "Jonas",
    lastName: "Schnedtmann",
    age: 2037 - 1991,
    job: "teacher",
    friends: ["Michael", "Peter", "Steven"]
}

console.log(jonas.lastName);
console.log(jonas['age']);

const nameKey = "Name";
console.log(jonas["first" + nameKey]);
console.log(jonas["last" + nameKey]); */
/*
const jonasArray = [
    "Jonas",
    "Schmedtmann",
    2037 - 1991,
    "teacher",
    ["Michael", "Peter", "Steven"]
];

const jonas = {
    firstName: "Jonas",
    lastName: "Schnedtmann",
    age: 2037 - 1991,
    job: "teacher",
    friends: ["Michael", "Peter", "Steven"]
};
console.log(jonas);

console.log(jonas.lastName);
console.log(jonas['lastName']);

const nameKey = "Name";
console.log(jonas["first" + nameKey]);
console.log(jonas["last" + nameKey]);

const interestedIn = prompt("What do you want to know about Jonas? Choose between firstName, lastName, age, job and friends.");

if(jonas[interestedIn]) {
    console.log(jonas[interestedIn]);
} else {
    console.log("Wrong choice. Choose between firstName, lastName, age, job and friends.");
}

jonas.location = "Portugal";
jonas['twitter'] = "@jonasschmedtman";
console.log(jonas);


console.log(`${jonas.firstName} has ${jonas.friends.length} friends, and his best friend is ${jonas.friends[0]}.`)
console.log(jonas);
*/

/* const jonas = {
    firstName: "Jonas",
    lastName: "Schnedtmann",
    birthYear: 1991,
    job: "teacher",
    friends: ["Michael", "Peter", "Steven"],
    hasDriversLicense: true,

    //calcAge: function(birthYear){
    //    return 2037 - birthYear;
    //}
    //calcAge: function() {
    //    return 2037 - this.birthYear;
    //}
    //calcAge: function(){
    //    this.age = 2037 - this.birthYear;
    //   return this.age;
    //},
    //showInfo: function(){
    //    console.log(`${this.firstName} is a ${this.calcAge()}-years old ${this.job}, and he has ${this.hasDriversLicense? "a" : "no"} driver's license`)
    }
};
console.log(jonas.showInfo());*/
/* 
const mark = {
    fullName: "Mark Miller",
    height: 1.69,
    mass: 78,
    calcBMI: function(){
        this.bmi = this.mass/(this.height * this.height);
        return this.bmi;
    }
}

const john = {
    fullName: "John Smith",
    height: 1.95,
    mass: 92,
    calcBMI: function(){
        this.bmi = this.mass/(this.height * this.height);
        return this.bmi;
    }
}

mark.calcBMI();
john.calcBMI();

mark.bmi > john.bmi ?
    console.log(`${mark.fullName}'s BMI (${mark.bmi}) is higher than ${john.fullName}'s (${john.bmi})!`) :
    console.log(`${john.fullName}'s BMI (${john.bmi}) is higher than ${mark.fullName}'s (${mark.bmi})!`);
 */

/*
const myCountry = {
    country: "Poland",
    capital: "Warsaw",
    language: "Polish",
    population: 25,
    neighbours: ["Ukraine", "Germany", "Slovakia", "Czechia"],
};

console.log(`${myCountry.country} has ${myCountry.population} million ${myCountry.language}-speaking people, ${myCountry.neighbours.length} neighbouring countries and a capital called ${myCountry.capital}.`);

console.log(`${myCountry.country} has ${myCountry.population + 2} million ${myCountry.language}-speaking people, ${myCountry.neighbours.length} neighbouring countries and a capital called ${myCountry.capital}.`);

console.log(`${myCountry.country} has ${myCountry ['population'] - 2} million ${myCountry.language}-speaking people, ${myCountry.neighbours.length} neighbouring countries and a capital called ${myCountry.capital}.`);
 */

/* const jonasArray = [
    "Jonas",
    "Schmedtmann",
    2037 - 1991,
    "teacher",
    ["Michael", "Peter", "Steven"]
];

function calcAge(birthYear) {
    return 2025 - birthYear;
}

const types = [];

for(let i = 0; i < jonasArray.length; i++){
    console.log(jonasArray[i]);
    types[i] = typeof jonasArray[i];
}

for (let i = 0; i < types.length; i++){
    console.log(types[i]);
}

const years = [1997, 2007, 2003, 2005, 1992];
const ages = [];

for(let i = 0; i < years.length; i++){
    ages.push(calcAge(years[i]));
}
console.log(ages);
console.log('-------------------------------');

for(let i = 0; i < jonasArray.length; i++){
	if(typeof jonasArray[i] !== 'string') continue;
    console.log(jonasArray[i]);
}

for(let i = 1; i <= 50; i++){
    console.log(`Voter number ${i} is currently voting`)
}
 */

/* const jonasArray = [
    "Jonas",
    "Schmedtmann",
    2037 - 1991,
    "teacher",
    ["Michael", "Peter", "Steven"]
];

for(let i = jonasArray.length - 1; i >= 0; i--){
    console.log(jonasArray[i]);
} */

const calcTip = function (bill) {
  return bill >= 50 && bill <= 300 ? bill * 0.15 : bill * 0.2;
}

const bills = [22, 295, 176, 440, 37, 105, 10, 1100, 86, 52];
const tips = [];
const totals = [];

for(let i = 0; i < bills.length; i++) {
    tips.push(calcTip(bills[i]));
    totals.push(tips[i] + bills[i]);
}

function calcAverage (arr) {
    let sum = 0;
    for (let i = 0; i < arr.length; i++) {
        sum += arr[i];
    }
    const avg = sum/arr.length;
    return avg;
}

console.log(calcAverage(totals));