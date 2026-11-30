<h1 align="center">Zombie Invasion</h1>
<h3 align="center">Autor: Romans Zubenko 11.6.</h3>

<h2 align="center">A. Description</h2>
<b>Inspiration:</b> <a href="https://en.wikipedia.org/wiki/Space_Invaders" target="_blank">Space Invaders (1978)</a> <br>
<b>Description:</b> The genre of the game is 80-s style 2D shooter. You control a character who must defend their city from zombies. The target audience consists of children and adults who played similar games when they were younger and will immediately understand what to do. <br>
<b>Simplification:</b> I will save the main style and main shooting mechanics of <a href="https://en.wikipedia.org/wiki/Space_Invaders" target="_blank">Space Invaders (1978)</a>, however I will not add a second player option, so the game will be for one person only. <br>

<h2 align="center">B. Main goal, rules, game cycle</h2>
<b>Goal:</b> Player needs to kill all of the zombies, so his town can get a peaceful life. <br>
<b>Progress:</b> In this game will be several levels, which player can pass and get rewards (such as guns, skins etc.). Levels will get increasingly harder, and the rewards will get increasingly more valuable. Player will get points as well. The amount of points from one level will depend on the level difficulty and time, which player needed to pass it. <br>
<b>Win or lose:</b> The game can end in 2 different ways: 1. Player dies and starts from the beginning; 2. Player passes 10 levels, gets a good ending and sees their point count. <br>
<b>New run:</b> You can begin a new run by pressing R on your keyboard or dying from a zombie and pressing "Try again" button on the screen. <br>
<b>Game cycle:</b> <br>
<ol>
  <li>Starting screen, player presses "Start" button on the screen.</li>
  <li>The game starts, player shoots zombies, they shoot back and slowly come closer.</li>
  <li>The player passes a level, sees his stats and presses "Continue" button</li>
  <li>Player enters a new level, but doesn't kill all of the zombies in time, so dies.</li>
  <li>Player presses "Try again" button and starts from the first level.</li>
</ol> <br>

<h2 align="center">C. Controls</h2> <br>
<table>
  <caption>
    Controls
  </caption>
  <thead>
    <tr>
      <th scope="col">Pressed key</th>
      <th scope="col">What happens</th>
    </tr>
  </thead>
  <tbody>
    <tr>
      <th scope="row">Right Arrow / D</th>
      <td>Character goes right.</td>
    </tr>
    <tr>
      <th scope="row">Left Arrow / A</th>
      <td>Character goes left.</td>
    </tr>
    <tr>
      <th scope="row">Space</th>
      <td>Character shoots.</td>
    </tr>
    <tr>
      <th scope="row">R</th>
      <td>Game asks if you want to start from the beginning.</td>
    </tr>
  </tbody>
</table> <br>

<h2 align="center">D. Game objects and mechanics</h2> <br>
<table>
  <caption>
    Objects and Mechanics
  </caption>
  <thead>
    <tr>
      <th scope="col">Object</th>
      <th scope="col">Objects's functions</th>
    </tr>
  </thead>
  <tbody>
    <tr>
      <th scope="row">Player</th>
      <td>Moving right/left, shooting</td>
    </tr>
    <tr>
      <th scope="row">Zombie</th>
      <td>Moving right/left, moving closer to player, shooting</td>
    </tr>
    <tr>
      <th scope="row">Bullet</th>
      <td>Moving in the opposite direction according to where was it shot from.</td>
    </tr>
    <tr>
      <th scope="row">Wall</th>
      <td>Protecting the player, but breaking a little everytime it gets hit by a bullet.</td>
    </tr>
  </tbody>
</table> <br>
<ol>
  <li>Player shoots a bullet / Zombie shoots a bullet.</li>
  <li>Bullet meets zombie, zombie dies.</li>
  <li>Bullet meets player, player dies.</li>
  <li>Player and zombie moves right/left, zombie moves down.</li>
  <li>Bullet meets a wall or another bullet, it explodes, but deals no damage to player or zombie.</li>
</ol> <br>
<b>Main mechanic:</b> Player presses "Space" button on their keyboard; Bullet appears and flies toward zombie; If it meets zombie, zombie disappears and bullet disappears; If bullet doesn't meet a zombie, bullet flies out of the screen. <br>

<h2 align="center">E. Game sketch</h2> <br>