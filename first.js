let input =document.querySelector("#in");
let button = document.querySelectorAll("button");
let str = "";                                                               
button.forEach((b)=>{
 b.addEventListener("click",()=>{
  if(b.innerText=="="){
    str = eval(str);
    input.value=str;
  }
  else if(b.innerText=='AC'){
    str="";
    input.value=str;
  }
  else if(b.innerText=="DEL"){
    str=str.slice(0,str.length-1)
    input.value=str;
  }
  else{
    str+=b.innerText;
  input.value=str;
  }
 })
})