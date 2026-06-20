<h1 align="center">Special Number Programs in C++</h1>

<p align="center">
A collection of C++ programs focused on special number concepts, implemented using <b>mathematical logic and functions</b> to build structured and reusable code.
</p>

<hr>

<h2>About This Repository</h2>

<p>
This repository contains programs that identify and work with special types of numbers.  
Each program is designed using functions to improve modularity, readability, and reusability of code, while strengthening mathematical and logical understanding.
</p>

<hr>

<h2> Topics Covered</h2>

<ul>
  <li>Digit Extraction Basics</li>
  <li>Number Properties</li>
  <li>Advanced Number Patterns</li>
  <li>Digital Root</li>
  <li>Digit Frequency Analysis</li>
</ul>

<hr>

<h2>Approach Used</h2>

<ul>
  <li>Mathematical logic for number analysis</li>
  <li>Function-based design for better structure</li>
  <li>Step-by-step digit extraction techniques</li>
</ul>

<hr>

<h2>📂 Example Programs</h2>

<pre>
📁 special-number-programs
 ┣  armstrong_number.cpp
 ┣  automorphic_checker.cpp
 ┣  disarium_number.cpp
 ┣  harshad.cpp
 ┣  kaprekar_routine.cpp
 ┣  duck_number.cpp
 ┣  digital_root_calculator.cpp
 ┣  digit_frequency_analyzer.cpp
</pre>

<hr>

<h2>Sample Logic Examples</h2>

<h3>🔹 Armstrong Number (Using Function)</h3>

<pre>
int armstrong(int num)
{
    int sum = 0, temp = num;

    while (temp > 0)
    {
        int digit = temp % 10;
        sum += digit * digit * digit;
        temp /= 10;
    }

    return sum;
}

if (armstrong(num) == num)
{
    cout << "Armstrong Number";
}
</pre>

---

<h3>🔹 Harshad Number (Using Function)</h3>

<pre>
int digitSum(int num)
{
    int sum = 0;

    while (num > 0)
    {
        sum += num % 10;
        num /= 10;
    }

    return sum;
}

if (num % digitSum(num) == 0)
{
    cout << "Harshad Number";
}
</pre>

---

<h3>🔹 Digital Root (Using Function)</h3>

<pre>
int digitalRoot(int num)
{
    while (num > 9)
    {
        int sum = 0;
        while (num > 0)
        {
            sum += num % 10;
            num /= 10;
        }
        num = sum;
    }
    return num;
}
</pre>

<hr>

<h2>Learning Focus</h2>

<ul>
  <li>Understanding unique number properties</li>
  <li>Applying mathematical logic in programming</li>
  <li>Writing modular and reusable functions</li>
</ul>

<hr>

<h2>Future Improvements</h2>

<ul>
  <li>Add optimized and alternative approaches like using loops technique</li>
  <li>Include time and space complexity analysis</li>
  <li>Expand into advanced number theory problems</li>
</ul>

<hr>

<p align="center">⭐ If you find this helpful, consider giving it a star!</p>
