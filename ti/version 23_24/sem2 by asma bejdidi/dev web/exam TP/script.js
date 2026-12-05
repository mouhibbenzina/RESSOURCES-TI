function colorchange(){
    var p = document.getElementById('para').innerHTML;

    for(i = 0; i < p.length-1; i++){
        document.write(p.substring(0,i) + "<p style=\"color: red; display: inline-block;\">"+p[i]+"</p>" + p.substring(i+1,p.length) + "<br>");

    }
    for(i = p.length-1; i > 0; i--){
        document.write(p.substring(p.length-1,0) + "<p style=\"color: red; display: inline-block;\">"+p[i]+"</p>");
    }
}