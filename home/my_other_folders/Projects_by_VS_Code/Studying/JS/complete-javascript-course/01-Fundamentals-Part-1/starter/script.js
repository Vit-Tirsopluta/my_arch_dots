/* const country = 'Ukraine';
const continent = 'Europe';
let population = 46000000;

console.log(country);
console.log(continent);
console.log(population);

const isIsland = false;
let language;

console.log(typeof isIsland);
console.log(typeof population);
console.log(typeof country);
console.log(typeof language);

language = "Ukrainian";

let populationOfHalf = population / 2;
console.log("The population of one half is " + populationOfHalf);

let FinlandPopulation = 6000000;
let isFinlandGreater = population > FinlandPopulation;
let averagePopulation = 33000000;
let isPopulationLess = population < averagePopulation;

console.log(isFinlandGreater);
console.log(isPopulationLess);

let description = country + ' is in ' + continent + ', and its ' + population + ' speaks ' + language;
description = `${country} is in ${continent}, and its ${population} speaks ${language}`;
console.log(description);

if (population > averagePopulation){
    console.log(`${country}'s population is above average`);
} else {
    console.log(`${country}'s population is ${averagePopulation - population} less than average`);
} */

/* const hasDriversLicense = true;
const hasGoodVision = true;

console.log(hasDriversLicense && hasGoodVision);
console.log(hasDriversLicense || hasGoodVision);
console.log(!hasDriversLicense);

const shouldDrive = hasDriversLicense && hasGoodVision;

const isTired = true;
console.log(hasDriversLicense || hasGoodVision || isTired);

if(hasDriversLicense && hasGoodVision && !isTired){
    console.log("Sarah is able to drive!");
} else {
    console.log("Someone else should drive");
} */

/* const day = 'tuesday';

switch(day){
    case 'monday':
        console.log("Plan course structure");
        break;
    case 'tuesday':
        console.log("Prepare theory videos");
        break;
    case 'wednesday':
    case 'thursday':
        console.log("Write code examples");
        break;
    case 'friday':
        console.log("Record video");
        break;
    case 'saturday':
    case 'sunday':
        console.log("Enjoy the weekend")
        break;
    default:
        console.log("Not a valid day!");
} */
/* 
const choice = "spanish";

switch(choice){
    case "chinese":
    case "mandarin":
        console.log("MOST number of native speakers!");
        break;
    case "spanish":
        console.log("2nd place in number of native speakers");
        break;
    case "english":
        console.log("3rd place");
        break;
    case "hindi":
        console.log("Number 4");
        break;
    case "arabic":
        console.log("5th most spoken language");
        break;
    default:
        console.log("Great language too :D");
}

const age = 23;
age >= 18? console.log("I like to drink wine") :
console.log("I like to drink water");

const bill = 275;
const tip = bill >= 50 && bill <= 300? (bill*0.15): (bill*0.2);
const total = bill + tip;

console.log(`The bill was ${bill}, the tip was ${tip}, and the total value ${total}`) */
