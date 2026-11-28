<!DOCTYPE HTML>
<html>
<head>
<meta charset="utf-8">
<title>下载地址</title>
<meta name="viewport" content="width=device-width,initial-scale=1,user-scalable=no">
<meta name="keywords" content="">
<meta name="description" content=" ">
<style>
*{
  margin:0;
  padding:0;
  box-sizing:border-box;
}
body {
  background: #000 url("./add.jpg");
  background-size: cover;
  background-position: center center;
  background-repeat: no-repeat;
  background-attachment: fixed;
  color:#fff;
  font-family: sans-serif;
  text-align:center;
  padding:30px 15px;
}
#wrapper{
  max-width:520px;
  margin:0 auto;
}
.logo {
  margin-bottom:16px;
}
.logo img {
  width:110px;
  height:110px;
  object-fit:cover;
  border-radius:50%;
  animation: logoSpin 6s linear infinite;
}
@keyframes logoSpin {
  from { transform: rotate(0deg); }
  to { transform: rotate(360deg); }
}
/* 标题栏，带横线分隔 */
.title-box{
  padding:10px 12px;
  border-bottom: 1px solid rgba(255,255,255,0.35);
  margin-bottom:12px;
}
.title-box h1 a{
  color:#fff;
  text-decoration:none;
  font-size:17px;
  font-weight:bold;
}
nav{
  margin-bottom:14px;
  border: 1px solid rgba(255,255,255,0.25);
  border-radius:8px;
  overflow:hidden;
  background:rgba(255,255,255,0.08);
}
nav ul{
  list-style:none;
}
nav ul li{
  border-bottom:1px solid rgba(255,255,255,0.25);
}
nav ul li:last-child{
  border-bottom:none;
}
nav ul li a{
  display:block;
  padding:9px 12px;
  color:#fff;
  font-size:13px;
  font-weight:bold;
  text-decoration:none;
}
.tip-line{
  padding:8px;
  font-size:13px;
  color:#eee;
  margin-bottom:16px;
}
#noJumpBox {
  display:inline-block;
  border:1px solid rgba(255,255,255,0.35);
  border-radius:6px;
  padding:9px 14px;
  color:#fff;
  font-size:13px;
  font-weight:bold;
  line-height:1.7;
  background:rgba(255,255,255,0.08);
}
footer{
  margin-top:32px;
  font-size:12px;
  opacity:0.8;
}
footer a{
  color:#fff;
  text-decoration:none;
}
.confetti {
  position: fixed;
  top: -10px;
  width: 10px;
  height: 14px;
  opacity: 0.7;
  animation: fall linear infinite;
  z-index: 99999;
  pointer-events: none;
}
@keyframes fall {
  0% {
    transform: translateY(0) rotate(0);
    opacity: 0.7;
  }
  100% {
    transform: translateY(110vh) rotate(720deg);
    opacity: 0;
  }
}
marquee{
  font-weight: bold;
  line-height: 20px;
  font-size: 20px;
  color: #FF0000;
}
</style>
</head>
<body>
<div id="confettiBox"></div>
<div id="wrapper">
	<header id="header">
	<div class="logo">
		<img src="./dd.jpg">
	</div>
	<div class="title-box">
		<h1><a href="#">此站即将停用-更换新官网⬇️</a></h1>
	</div>
	<nav>
	<ul>
<li><a href="http://slos.cc/cn">点下方跳转⬇️⬇️⬇️⬇️⬇️⬇️</a></li>
<li><a href="http://www.hfhb.help/cn">●新官网-线路1✔️</a></li>
<li><a href="http://slos.cc/cn">g新官网-线路2✔️</a></li>
<li><a href="http://www.hfhb.vip/cn">c新官网-线路3✔️</a></li>
<li><a href="http://yy.hfhb.vip/cn">cloud新官网-线路4✔️</a></li>
</ul>
	</nav>
	<div class="tip-line">因各地网络环境不同-如果某个线路打不开，换其他线路即可</div>
	</header>

<div id="noJumpBox">
😡牢记地址，截图保存 ⬇️⬇️⬇️<br>
www.hfhb.help<br>
yy.hfhb.help<br>
www.hfhb.vip<br>
yy.hfhb.vip<br>
slos.cc
</div>

<footer id="footer">
<p class="copyright">
<marquee scrollamount="8" direction="left" align="Middle"></marquee>
</p>
<p class="copyright">Copyright © 2026  <a href="/" target="_blank"></a></p>
<p class="copyright"><a href="/">！</a></p>
<p class="copyright">本站由<a href="http://yy.hfhb.help/cn/">Atao</a>提供技术支持</p>
</footer>
</div>

<script>
    setTimeout(function(){
      const box = document.getElementById("confettiBox");
      const colors = ["#ffdd00", "#ff5577", "#55aaff", "#77ff99", "#ffffff"];
      for (let i = 0; i < 12; i++) {
        const c = document.createElement("span");
        c.className = "confetti";
        c.style.left = Math.random() * 100 + "vw";
        c.style.background = colors[i % colors.length];
        c.style.animationDuration = (Math.random() * 3 + 3) + "s";
        c.style.animationDelay = Math.random() * 2.5 + "s";
        box.appendChild(c);
      }
    }, 600);
</script>
</body>
</html>
