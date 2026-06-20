<h1 align="center">C++ Loop Practice Programs</h1>

<p align="center">
A curated collection of important loop-based programs in C++, focused on iteration, mathematical logic, and problem-solving using <b>for loops</b>.
</p>

<hr>

<h2>About This Repository</h2>

<p>
This repository contains essential loop-based programs designed to build a strong foundation in iteration and repetitive logic.  
The focus is on solving problems efficiently using loops and understanding number-based computations.
</p>

<hr>

<h2>Key Topics Covered</h2>

<ul>
  <li>Loop basics and iteration</li>
  <li>Summation and calculations</li>
  <li>Digit manipulation</li>
  <li>Prime numbers and factors</li>
  <li>Mathematical problem solving</li>
</ul>

<hr>

<h2>📂 Important Programs</h2>

<pre>
📁 loop-programs
 ┣  print_1_to_n.cpp
 ┣  multiplication_table.cpp
 ┣  sum_of_n_numbers.cpp
 ┣  factorial.cpp
 ┣  power_calculator.cpp
 ┣  reverse_number.cpp
 ┣  palindrome_check.cpp
 ┣  count_digits.cpp
 ┣  sum_of_digits.cpp
 ┣  prime_check.cpp
 ┣  factors.cpp
 ┣  perfect_number.cpp
</pre>

<hr>

<h2>💡 Sample Logic Examples</h2>

<h3>🔹 Print Numbers 1 to N</h3>

<pre>
for (int i = 1; i <= n; i++)
{
    cout << i << " ";
}
</pre>

---

<h3>🔹 Factorial (Using Loop)</h3>

<pre>
int fact = 1;

for (int i = 1; i <= n; i++)
{
    fact *= i;
}
</pre>

---

<h3>🔹 Reverse a Number</h3>

<pre>
int rev = 0;

while (num > 0)
{
    int digit = num % 10;
    rev = rev * 10 + digit;
    num /= 10;
}
</pre>

---

<h3>🔹 Check Prime Number</h3>

<pre>
bool isPrime = true;

for (int i = 2; i <= n / 2; i++)
{
    if (n % i == 0)
    {
        isPrime = false;
        break;
    }
}
</pre>

---

<hr>

<h2>Learning Focus</h2>

<ul>
  <li>Mastering loops and iteration</li>
  <li>Applying mathematical logic in programming</li>
  <li>Improving problem-solving efficiency</li>
</ul>

<hr>

<h2>Future Improvements</h2>

<ul>
  <li>Add optimized approaches (O(n) → O(√n) where possible)</li>
  <li>Include time and space complexity</li>
  <li>Expand to advanced loop-based problems</li>
</ul>

<hr>

<p align="center">⭐ If you find this helpful, consider giving it a star!</p>

