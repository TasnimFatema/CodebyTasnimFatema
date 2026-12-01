const person = {
    name: 'tasnim', 
    age: 30,
    address: {
        street: '123 Main St',
        city: 'New York',
        country: 'USA'
    },
    sayHello: function() {
        console.log("Hello, my name is " + this.name)
        // 'this' refers to the current object (person)
    },
    eat:function() {
        console.log(this.name + " is eating.")
    },

}
console.log(person.name); // Accessing property using dot notation
console.log(person['age']);
person.sayHello(); // Calling the method

const person2 = {
    name: 'fatema',
    age: 25,    
address: {
        street: '456 Elm St',
        city: 'Los Angeles',
        country: 'USA'  
    },
    sayHello: () =>console.log("Hello, my name is " + person2.name),
// Arrow function does not have its own 'this', so it uses the 'this' from the surrounding context (person2 object)
    
};
//2 function are called here
console.log(person2.name);   //function call
person2.sayHello(); // Calling the method



 //Objects and Classes
// Object = collection of key:value pairs (properties and methods).
const student = {
  name: "Asha", age: 22,
  greet() { return "Hi " + this.name; }
};
student.name;      // dot notation
student["age"];    // bracket notation
// this refers to the current object.
// Class (ES6) = blueprint for objects:
class Person {
  constructor(name){ this.name = name; }
  //Class ek blueprint hai, aur constructor wo special function hai 
  // jo new likhte hi chalta hai aur object ki values set karta hai. 
  // Isse code ek baar likho, objects kitne bhi banao
  hello(){
     return "Hello " + this.name;
     //return ka matlab hai function value wapas de. 
     // Aapne console.log use kiya, jo sirf screen par print karta hai.
     //  return mein value milti hai jise aap kahin bhi use kar sakte ho
     }
}
class Student extends Person { }   // inheritance
const p = new Person("Ria");
// Key words: constructor, new, extends, super, static.
//  Events
// An event is an action on the page (click, load, key press, mouse move).
// Common events: onclick, onchange, onmouseover, onmouseout, onkeydown, onkeyup, onload, onsubmit, onfocus, onblur.
// Event listener: element.addEventListener("click", function(){ ... });
// Event object e gives details: e.target, e.preventDefault() (stops default action such as form submit), e.stopPropagation().
// DOM: getElementById, getElementsByClassName, querySelector, querySelectorAll, innerHTML, textContent, style.