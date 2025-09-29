const ClickEvent = () => {


   {/* ============ 1st Step of  1st example  👇👇👇👇👇 ============ */}
    
   // const clicked = () =>{
    //     window.alert("I Am Clicked ")
    // }

{/* ===== 👇👇👇👇👇 1st Step of 2nd example  👇👇👇👇👇 ====*/}

    // const clicked = () =>{
    //     window.alert("I Am Clicked ")
    // }


    {/* =====👇👇👇👇👇 1st Step of  3rd example  👇👇👇👇👇 =====*/}

   
   //  const clicked = () =>{
   //     document.getElementById("click").textContent = `I am here... `
   //  }

     {/* ==== 👇👇👇👇👇 1st Step of   4th example  👇👇👇👇👇 ============ */ }
//  let count = 0
//  const clicked = name => {
//    if (count < 5) {
//       count++
//       console.log(`${name} clicked  ${count} times`);
      
//    } else{
//       console.log(`${name} stops`);
      
//    }
//  }

 {/* ==== 👇👇👇👇👇 1st Step of   5th example  👇👇👇👇👇 ============ */ }
 const clicked =e => e.target.textContent = `Hasib ..` 


  return (
    <div className="text-5xl p-24 m-24">
 <div className="flex justify-center">

{/* ============ 👇👇👇👇👇 Last step of 1st example  👇👇👇👇👇 ============ */}
 {/* <button onClick={clicked } className="bg-green-600 p-5 rounded-3xl">  Click-Me</button> */}

{/* ============ 👇👇👇👇👇  Last step of 2nd example  👇👇👇👇👇 ============ */}

 {/* <button onClick={e => clicked(e) } className="bg-green-600 p-5 rounded-3xl mx-2">  Click-Me</button> */}

    {/*============ 👇👇👇👇👇  Last step of 3rd example 👇👇👇👇👇 ============ */}
<h1 id="click" className="text-4xl font-bold m-10 p-10 flex justify-center"> Click Event ...... </h1>

 {/* <button onClick={() => clicked()} className="bg-green-600 p-5 rounded-3xl">  Click-Me</button>  */}

     {/* ============ 👇👇👇👇👇 Last step of  4th example  👇👇👇👇👇 ============ */ }

 {/* <button onClick={() => clicked("Hasib")} className="bg-green-600 p-5 rounded-3xl">  Click-Me</button>  */}

     {/* ============ 👇👇👇👇👇 Last step of  5th example  👇👇👇👇👇 ============ */ }

 <button onClick={(e) => clicked(e)} className="bg-green-600 p-5 rounded-3xl">  Click-Me</button>
 

 </div>
    </div>
  )
}

export default ClickEvent
