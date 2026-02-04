    var background = document.querySelector("#background");
    var words = document.querySelector(".words");

    var num = parseInt(prompt("수 입력"));
    for (let i = 0; i < num; i++) {
        if (num % i == 0) {
            background.style.backgroundColor = "yellow";
            words.style.color = "black";
        }
        else {
            background.style.backgroundColor = "green";
            words.style.color = "white";
        }
    }
            

