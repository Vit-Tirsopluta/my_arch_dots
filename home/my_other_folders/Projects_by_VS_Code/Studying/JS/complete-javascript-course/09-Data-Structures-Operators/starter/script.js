/*'use strict';

// Data needed for a later exercise
const flights =
  '_Delayed_Departure;fao93766109;txl2133758440;11:25+_Arrival;bru0943384722;fao93766109;11:45+_Delayed_Arrival;hel7439299980;fao93766109;12:05+_Departure;fao93766109;lis2323639855;12:30';

const italianFoods = new Set([
  'pasta',
  'gnocchi',
  'tomatoes',
  'olive oil',
  'garlic',
  'basil',
]);

const mexicanFoods = new Set([
  'tortillas',
  'beans',
  'rice',
  'tomatoes',
  'avocado',
  'garlic',
]);

}*/
// Data needed for first part of the section


/* let [main, , secondary] = restaurant.categories;
console.log(main, secondary);

[main, secondary] = [secondary, main];
console.log(main, secondary);

const [starter, mainCourse] = restaurant.order(0, 2);

const arr = [2, 3, 4];
const [x, y, z] = arr;

const categories = ['Italian', 'Pizzeria', 'Vegetarian', 'Organic'];
let [main1, secondary1] = categories;
console.log(main1, secondary1);

const books = ['one', 'two', 'three'];
let [firstBook, secondBook] = books;
console.log(firstBook, secondBook)
let [, , thirdBook] = books;
console.log(thirdBook);

const ratings = [['rating', 4.19], ['ratingsCount', 144584]];
let [[, rating], [, ratingsCount]] = ratings;

const ratingStars = [63405, 1808];
let [fiveStarRating, oneStarRating, threeStarRating = 0] = ratingStars;
console.log(fiveStarRating, oneStarRating, threeStarRating); */













'use strict';

const restaurant = {
  name: 'Classico Italiano',
  location: 'Via Angelo Tavanti 23, Firenze, Italy',
  categories: ['Italian', 'Pizzeria', 'Vegetarian', 'Organic'],
  starterMenu: ['Focaccia', 'Bruschetta', 'Garlic Bread', 'Caprese Salad'],
  mainMenu: ['Pizza', 'Pasta', 'Risotto'],
  order:  function (starterIndex, mainIndex) {
    return [this.starterMenu[starterIndex], this.mainMenu[mainIndex]]
  },
  openingHours: {
    thu: {
      open: 12,
      close: 22,
    },
    fri: {
      open: 11,
      close: 23,
    },
    sat: {
      open: 0,
      close: 24,
    }
  }
};

const object = {
	obj1: {
		obj1_1: 1,
		obj1_2: 2,
	},
	obj2: {
    obj2_1: 1,
		obj2_2: 2,
	}
}

const {name, openingHours, categories} = restaurant;
const {name: restaurantName, openingHours: hours, categories: tags} = restaurant;


const {menu = [], starterMenu: starters = []} = restaurant;


let a = 111;
let b = 999;
const obj = {a: 23, b: 7, c: 13};
({a, b} = obj);

const {
  fri: {open, close}
} = openingHours;
