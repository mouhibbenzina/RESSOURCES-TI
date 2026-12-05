const chimg = [
    "images/image1.jpg", "images/image2.jpg", "images/image3.jpg", "images/image4.jpg",
    "images/image5.jpg", "images/image6.jpg", "images/image7.jpg", "images/image8.jpg",
];

let nbr_cartes_tour = [];
let ok = false;
let pt = 0;

function init() {
    const grid = document.querySelector(".memory-grid");

    grid.innerHTML = '';
    nbr_cartes_tour = [];
    ok = false;
    pt = 0;

    const chang = chimg.concat(chimg).sort(() => Math.random() - 0.5);

    chang.forEach((chimg, index) => {
        const carte = document.createElement("div");
        carte.classList.add("memory-item");

        const img = document.createElement("img");
        img.src = chimg;
        img.setAttribute("data-index", index);

        carte.appendChild(img);
        grid.appendChild(carte);

        carte.addEventListener("click", () => clickC(carte));
    });
}

function clickC(carte) {
    const img = carte.querySelector("img");

    if (nbr_cartes_tour.length < 2 && !nbr_cartes_tour.includes(carte)) {
        img.style.visibility = "visible";
        nbr_cartes_tour.push(carte);

        if (nbr_cartes_tour.length === 2) {
            ok = true;
            setTimeout(() => {
                const [pcarte, dcarte] = nbr_cartes_tour;
                const pimg = pcarte.querySelector("img");
                const dimg = dcarte.querySelector("img");

                if (pimg.src === dimg.src) {
                    pcarte.removeEventListener("click", () => clickC(pcarte));
                    dcarte.removeEventListener("click", () => clickC(dcarte));
                    pt++;

                    if (pt === chimg.length) {
                        affich_msg();
                    }
                } else {
                    pimg.style.visibility = "hidden";
                    dimg.style.visibility = "hidden";
                }

                nbr_cartes_tour = [];
                ok = false;
            }, 1000);
        }
    }
}

function affich_msg() {
    const msg = document.createElement("div");
    msg.classList.add("felicitation-message");
    msg.textContent = "Félicitations ! Vous avez trouvé toutes les paires !";
    document.body.appendChild(msg);

    msg.style.backgroundColor = "#FFD0D0";
    msg.style.color = "#A87676";
    msg.style.padding = "20px";
    msg.style.border = "2px solid #E1ACAC";
    msg.style.position = "fixed";
    msg.style.top = "50%";
    msg.style.left = "50%";
    msg.style.transform = "translate(-50%, -50%)";
}

document.addEventListener("DOMContentLoaded", init);
