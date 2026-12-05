function updateClock() {
    now = new Date();
    hours = now.getHours();
    minutes = now.getMinutes();
    seconds = now.getSeconds();

    if (hours >= 12) {
        ampm = 'pm';
    } else {
        ampm = 'am';
    }

    if (hours > 12) {
        hours = hours - 12;
    } else if (hours === 0) {
        hours = 12;
    }

    if (minutes < 10) {
        minutes = '0' + minutes;
    }
    
    if (seconds < 10) {
        seconds = '0' + seconds;
    }

    ch = hours + ':' + minutes + ':' + seconds + ' ' + ampm;
    document.getElementById('heure').innerHTML = ch;
}

setInterval(updateClock, 1000); //a chaque seconde refresh
