<h2><a href="https://codeforces.com/contest/1095/problem/C" target="_blank" rel="noopener noreferrer">1095C — Powers Of Two</a></h2>

| | |
|---|---|
| **Difficulty** | 1400 |
| **Language** | C++17 (GCC 7-32) |
| **Verdict** | ✅ Accepted |
| **Problem Link** | [Codeforces 1095C](https://codeforces.com/contest/1095/problem/C) |

## Topics
`bitmasks` `greedy`

---

## Problem Statement

<div class="header"><div class="title">C. Powers Of Two</div><div class="time-limit"><div class="property-title">time limit per test</div>4 seconds</div><div class="memory-limit"><div class="property-title">memory limit per test</div>256 megabytes</div><div class="input-file input-standard"><div class="property-title">input</div>standard input</div><div class="output-file output-standard"><div class="property-title">output</div>standard output</div></div><div><p>A positive integer $$$x$$$ is called a <span class="tex-font-style-it">power of two</span> if it can be represented as $$$x = 2^y$$$, where $$$y$$$ is a non-negative integer. So, the <span class="tex-font-style-it">powers of two</span> are $$$1, 2, 4, 8, 16, \dots$$$.</p><p>You are given two positive integers $$$n$$$ and $$$k$$$. Your task is to represent $$$n$$$ as the <span class="tex-font-style-bf">sum</span> of <span class="tex-font-style-bf">exactly</span> $$$k$$$ <span class="tex-font-style-it">powers of two</span>.</p></div><div class="input-specification"><div class="section-title">Input</div><p>The only line of the input contains two integers $$$n$$$ and $$$k$$$ ($$$1 \le n \le 10^9$$$, $$$1 \le k \le 2 \cdot 10^5$$$).</p></div><div class="output-specification"><div class="section-title">Output</div><p>If it is impossible to represent $$$n$$$ as the sum of $$$k$$$ powers of two, print <span class="tex-font-style-tt">NO</span>.</p><p>Otherwise, print <span class="tex-font-style-tt">YES</span>, and then print $$$k$$$ positive integers $$$b_1, b_2, \dots, b_k$$$ such that each of $$$b_i$$$ is a power of two, and $$$\sum \limits_{i = 1}^{k} b_i = n$$$. If there are multiple answers, you may print any of them.</p></div><div class="sample-tests"><div class="section-title">Examples</div><div class="sample-test"><div class="input"><div class="title">Input<div title="Copy" data-clipboard-target="#id007084336925177797" id="id004895697328059917" class="input-output-copier">Copy</div></div><pre id="id007084336925177797">9 4
</pre></div><div class="output"><div class="title">Output<div title="Copy" data-clipboard-target="#id0006384167032326393" id="id002471018845458547" class="input-output-copier">Copy</div></div><pre id="id0006384167032326393">YES
1 2 2 4 
</pre></div><div class="input"><div class="title">Input<div title="Copy" data-clipboard-target="#id009286710247367481" id="id0046495778618107175" class="input-output-copier">Copy</div></div><pre id="id009286710247367481">8 1
</pre></div><div class="output"><div class="title">Output<div title="Copy" data-clipboard-target="#id0034879169582358527" id="id004569142343901341" class="input-output-copier">Copy</div></div><pre id="id0034879169582358527">YES
8 
</pre></div><div class="input"><div class="title">Input<div title="Copy" data-clipboard-target="#id002911562868578148" id="id0017865156341492539" class="input-output-copier">Copy</div></div><pre id="id002911562868578148">5 1
</pre></div><div class="output"><div class="title">Output<div title="Copy" data-clipboard-target="#id007899218188112024" id="id005453497363862697" class="input-output-copier">Copy</div></div><pre id="id007899218188112024">NO
</pre></div><div class="input"><div class="title">Input<div title="Copy" data-clipboard-target="#id0023625099789611692" id="id004656369614868838" class="input-output-copier">Copy</div></div><pre id="id0023625099789611692">3 7
</pre></div><div class="output"><div class="title">Output<div title="Copy" data-clipboard-target="#id0014860314154646215" id="id006644773342202461" class="input-output-copier">Copy</div></div><pre id="id0014860314154646215">NO
</pre></div></div></div>