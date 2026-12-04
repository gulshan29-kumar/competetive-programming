<h2><a href="https://codeforces.com/contest/1095/problem/D" target="_blank" rel="noopener noreferrer">1095D — Circular Dance</a></h2>

| | |
|---|---|
| **Difficulty** | 1600 |
| **Language** | C++17 (GCC 7-32) |
| **Verdict** | ✅ Accepted |
| **Problem Link** | [Codeforces 1095D](https://codeforces.com/contest/1095/problem/D) |

## Topics
`implementation`

---

## Problem Statement

<div class="header"><div class="title">D. Circular Dance</div><div class="time-limit"><div class="property-title">time limit per test</div>3 seconds</div><div class="memory-limit"><div class="property-title">memory limit per test</div>256 megabytes</div><div class="input-file input-standard"><div class="property-title">input</div>standard input</div><div class="output-file output-standard"><div class="property-title">output</div>standard output</div></div><div><p>There are $$$n$$$ kids, numbered from $$$1$$$ to $$$n$$$, dancing in a circle around the Christmas tree. Let's enumerate them in a clockwise direction as $$$p_1$$$, $$$p_2$$$, ..., $$$p_n$$$ (all these numbers are from $$$1$$$ to $$$n$$$ and are distinct, so $$$p$$$ is a permutation). Let the next kid for a kid $$$p_i$$$ be kid $$$p_{i + 1}$$$ if $$$i  \lt  n$$$ and $$$p_1$$$ otherwise. After the dance, each kid remembered two kids: the next kid (let's call him $$$x$$$) and the next kid for $$$x$$$. Each kid told you which kids he/she remembered: the kid $$$i$$$ remembered kids $$$a_{i, 1}$$$ and $$$a_{i, 2}$$$. However, the order of $$$a_{i, 1}$$$ and $$$a_{i, 2}$$$ can differ from their order in the circle.</p><center> <img class="tex-graphics" src="https://espresso.codeforces.com/4b7194b47baa591e9db3cb6908976996d197073d.png" style="max-width: 100.0%;max-height: 100.0%;">   <span class="tex-font-size-small">Example: 5 kids in a circle, $$$p=[3, 2, 4, 1, 5]$$$ (or any cyclic shift). The information kids remembered is: $$$a_{1,1}=3$$$, $$$a_{1,2}=5$$$; $$$a_{2,1}=1$$$, $$$a_{2,2}=4$$$; $$$a_{3,1}=2$$$, $$$a_{3,2}=4$$$; $$$a_{4,1}=1$$$, $$$a_{4,2}=5$$$; $$$a_{5,1}=2$$$, $$$a_{5,2}=3$$$.</span> </center><p>You have to restore the order of the kids in the circle using this information. If there are several answers, you may print any. It is guaranteed that at least one solution exists.</p><p><span class="tex-font-style-bf">If you are Python programmer, consider using PyPy instead of Python when you submit your code.</span></p></div><div class="input-specification"><div class="section-title">Input</div><p>The first line of the input contains one integer $$$n$$$ ($$$3 \le n \le 2 \cdot 10^5$$$) — the number of the kids.</p><p>The next $$$n$$$ lines contain $$$2$$$ integers each. The $$$i$$$-th line contains two integers $$$a_{i, 1}$$$ and $$$a_{i, 2}$$$ ($$$1 \le a_{i, 1}, a_{i, 2} \le n, a_{i, 1} \ne a_{i, 2}$$$) — the kids the $$$i$$$-th kid remembered, given in arbitrary order.</p></div><div class="output-specification"><div class="section-title">Output</div><p>Print $$$n$$$ integers $$$p_1$$$, $$$p_2$$$, ..., $$$p_n$$$ — permutation of integers from $$$1$$$ to $$$n$$$, which corresponds to the order of kids in the circle. <span class="tex-font-style-bf">If there are several answers, you may print any</span> (for example, it doesn't matter which kid is the first in the circle). It is guaranteed that at least one solution exists.</p></div><div class="sample-tests"><div class="section-title">Examples</div><div class="sample-test"><div class="input"><div class="title">Input<div title="Copy" data-clipboard-target="#id00774747475581228" id="id006622760529741287" class="input-output-copier">Copy</div></div><pre id="id00774747475581228">5
3 5
1 4
2 4
1 5
2 3
</pre></div><div class="output"><div class="title">Output<div title="Copy" data-clipboard-target="#id00016011732678617663" id="id0015736633505730002" class="input-output-copier">Copy</div></div><pre id="id00016011732678617663">3 2 4 1 5 
</pre></div><div class="input"><div class="title">Input<div title="Copy" data-clipboard-target="#id006783980653534558" id="id0002799228646226548" class="input-output-copier">Copy</div></div><pre id="id006783980653534558">3
2 3
3 1
1 2
</pre></div><div class="output"><div class="title">Output<div title="Copy" data-clipboard-target="#id007873145332791909" id="id0007558336081818928" class="input-output-copier">Copy</div></div><pre id="id007873145332791909">3 1 2 
</pre></div></div></div>