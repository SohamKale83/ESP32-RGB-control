const color = document.querySelector("#color-id");
const form = document.querySelector("form");

form.addEventListener("submit", function(dets){
    dets.preventDefault();

    console.log(color.value);

    const Hexcolor = color.value;

    const r = parseInt(Hexcolor.slice(1,3),16);
    const g = parseInt(Hexcolor.slice(3,5),16);
    const b = parseInt(Hexcolor.slice(5,7),16);
    
    console.log(r);
    console.log(g);
    console.log(b);

    const colordata = { red:r , green:g , blue:b };

    fetch("/fetch-data",{
        method: "POST",
        headers: {
            "Content-Type" : "application/json"
        },
        body: JSON.stringify(colordata)
    }).then(response =>{
        if(response.ok){
            console.log("Colours sent successfully");
        }else{
            console.error("Server error occured");
        }
    }).catch (error => {
        console.log("Error occured don't know how the following are the detials of it",error);
    })

})

const colorInput = document.getElementById('color-id');
const swatch = document.getElementById('swatch');
const hexInput = document.getElementById('hex');
const submitBtn = document.getElementById('submit-btn');

function updateUI() {
    const val = colorInput.value;
    swatch.style.background = val;
    hexInput.value = val.toUpperCase();
    document.documentElement.style.setProperty('--accent', val);
    document.documentElement.style.setProperty('--accent-tint', val + '33'); 
}

colorInput.addEventListener('input', updateUI);

submitBtn.addEventListener('click', () => {
    submitBtn.classList.add('sending');
    setTimeout(()=> {
        submitBtn.classList.remove('sending');
    }, 700);
});

updateUI();