let btn1 =document.querySelector("#btn1");
let btn2 =document.querySelector("#btn2");
let btn3 =document.querySelector("#btn3");

btn1.onclick = () => {
    console.log("Button 1 clicked!");
    let a = 10;
    console.log('a=', a);
    
};
btn2.onclick = () => {
    console.log("Button 2 clicked!");
    let b = 20;
    console.log('b=', b);
};
btn3.onclick = () => {
    console.log("Button 3 clicked!");
    let a = 10;
    let b = 20;
        console.log('a + b =', a + b);
    
};
