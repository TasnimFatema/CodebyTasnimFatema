let name ='tasnim';//string literal
let age=30;//number literal
let isApproved=true;//boolean literal
let firstName=undefined;//undefined literal
let lastName=null;//null literal
let selectedColor=null;//null literal


console.log(name);
console.log(age);
console.log(isApproved);
console.log(firstName);
console.log(lastName);
console.log(selectedColor);

let person ={
    name:'tasnim',
    age:30
};
//dot notation:which changes the value of the property of an object
person.name='fatema';
//bracket notation:to access the property of an object using a variable
person['name']='john';
console.log(person.name);

//array
let selectedColors=['red','blue'];
selectedColors[2]='green';
selectedColors[3]=1;
console.log(selectedColors[2]);
console.log("selectedColors[3]: " + selectedColors[3]);
console.log("selectedColors.length: " + selectedColors.length);

//function
function greet(name, lastName){
    console.log('Hello ' + name + ' ' + lastName);
}// ' ': is used to concatenate the string with the variable values
greet('tasnim', 'govani');
function sayHello(name){
    console.log('Hello ' + name);
}
sayHello('tasnim');
sayHello('fatema');
sayHello('john');

function square(number){
    return number * number;
}   
let result = square(2);
console.log("Result: " + result);
result = square(3);
console.log("square of 3: " + result);
//here there is 2 function call
// square(4); is one function call
//console.log is another function call