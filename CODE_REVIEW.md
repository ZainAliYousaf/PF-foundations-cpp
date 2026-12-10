# PF Source Code Review

Reviewed 88 PF-classified source files from the original archive. One exact duplicate was excluded, leaving 87 files in this repository.

## Classification decisions

- `overload.cpp` was moved to the OOP collection because it is an attempted function-overloading exercise.
- `LinkedList.cpp`, `Untitled1.cpp`, `Untitled2.cpp`, and `Untitled3.cpp` were held for DSA because they implement linked lists or stack-based expression conversion.
- The exact duplicate `reverse function.cpp` was excluded; the same source is retained once as `04-functions/reverse-number-using-function.cpp`.
- `math.h` contains a standalone `main()` program, so it was renamed to a `.cpp` file rather than treated as a reusable header.
- `To-Do list Project.cpp` and `Untitled1a.cpp` are both retained because they are distinct versions/attempts of a procedural To-Do List.

## File-by-file review

| Repository path | What it does | Review note | Build check |
|---|---|---|---|
| `01-basic-calculations/average-of-six-decimals.cpp` | Average of six decimal values | Calculates average and rounds using a simple positive-number expression. | Compiles with g++ C++17 syntax check |
| `01-basic-calculations/basic-arithmetic-calculator.cpp` | Basic arithmetic calculator | Performs basic arithmetic; integer division and division-by-zero need attention. | Compiles with g++ C++17 syntax check |
| `01-basic-calculations/centimeters-to-inches.cpp` | Centimeters to inches conversion | Converts centimeters and decomposes into yards/feet/inches; the intermediate inch value is integer-truncated before rounding. | Compiles with g++ C++17 syntax check |
| `01-basic-calculations/circle-diameter.cpp` | Diameter of a circle | Calculates diameter from radius. | Compiles with g++ C++17 syntax check |
| `01-basic-calculations/cube-of-a-number.cpp` | Cube of a number | Calculates the cube of an input number. | Compiles with g++ C++17 syntax check |
| `01-basic-calculations/decimal-to-octal-output.cpp` | Integer to octal output | Reads multiple integers and prints them using the octal stream manipulator. | Compiles with g++ C++17 syntax check |
| `01-basic-calculations/elapsed-time-conversion.cpp` | Elapsed time conversion | Converts seconds into hours, minutes, and seconds. | Compiles with g++ C++17 syntax check |
| `01-basic-calculations/employee-service-bonus.cpp` | Employee service bonus | Calculates a 5% bonus for eligible service duration. | Compiles with g++ C++17 syntax check |
| `01-basic-calculations/fahrenheit-to-celsius.cpp` | Fahrenheit to Celsius conversion | Temperature conversion; check formula and variable naming. | Compiles with g++ C++17 syntax check |
| `01-basic-calculations/marked-price-and-sales-tax.cpp` | Marked price and sales tax | Calculates markup, selling price, tax, and final price. | Compiles with g++ C++17 syntax check |
| `01-basic-calculations/math-library-functions-demo.cpp` | Math and character library functions | Contains a main function despite .h extension; renamed to .cpp in the repository. | Compiles with g++ C++17 syntax check |
| `01-basic-calculations/menu-calculator.cpp` | Menu-driven arithmetic calculator | Switch-based arithmetic calculator with division-by-zero guard. | Compiles with g++ C++17 syntax check |
| `01-basic-calculations/number-to-base36-character.cpp` | Number to alphanumeric character | Maps 0–9 and 10–35 to digits/letters; input range check excludes zero. | Compiles with g++ C++17 syntax check |
| `01-basic-calculations/one-tenth-of-price.cpp` | Calculate one tenth of a price | Calculates 10% of the entered price; it does not calculate the discounted final price despite the output wording. | Compiles with g++ C++17 syntax check |
| `01-basic-calculations/purchase-discount.cpp` | Purchase discount calculation | Applies a 10% discount only when the purchase is at least 1000. | Compiles with g++ C++17 syntax check |
| `01-basic-calculations/rectangle-area-and-perimeter.cpp` | Rectangle area and perimeter | Calculates area and perimeter from length and width. | Compiles with g++ C++17 syntax check |
| `01-basic-calculations/round-to-nearest-integer.cpp` | Round decimal to nearest integer | Uses a simple cast-based rounding expression; negative values are not handled correctly. | Compiles with g++ C++17 syntax check |
| `01-basic-calculations/square-or-rectangle.cpp` | Square or rectangle check | Compares length and width. | Compiles with g++ C++17 syntax check |
| `01-basic-calculations/vehicle-driving-range.cpp` | Vehicle driving range | Multiplies tank capacity by miles per gallon. | Compiles with g++ C++17 syntax check |
| `02-conditionals-and-decisions/election-vote-summary.cpp` | Election vote summary | Collects votes, calculates percentages, and determines a winner; totalVotes=0 needs handling. | Compiles with g++ C++17 syntax check |
| `02-conditionals-and-decisions/even-or-odd.cpp` | Even or odd check | Basic conditional check. | Compiles with g++ C++17 syntax check |
| `02-conditionals-and-decisions/find-smallest-and-largest.cpp` | Find smallest and largest values | Largest starts at zero, so all-negative inputs produce an incorrect result. | Compiles with g++ C++17 syntax check |
| `02-conditionals-and-decisions/find-smallest-integer.cpp` | Find the smallest integer | Reads a chosen count of integers and tracks the minimum. | Compiles with g++ C++17 syntax check |
| `02-conditionals-and-decisions/minimum-bank-balance.cpp` | Bank minimum balance and charges | Uses uninitialized current balance before calculating interest; account-type character logic and percentage arithmetic are incorrect. | Compiles with g++ C++17 syntax check |
| `02-conditionals-and-decisions/percentage-and-grade.cpp` | Percentage and grade calculation | findpercentage lacks a return statement; function is called repeatedly, so displayed percentage/grade is unreliable. | Compiles with g++ C++17 syntax check |
| `02-conditionals-and-decisions/repeat-until-user-stops.cpp` | Repeat input based on user choice | The loop never starts because istrue is initialized false; choice uses assignment instead of comparison and the condition uses == without updating state. | Compiles with g++ C++17 syntax check |
| `02-conditionals-and-decisions/right-triangle-check.cpp` | Right triangle check | Checks Pythagorean relation; assumes side 1 is the hypotenuse and uses exact float equality. | Compiles with g++ C++17 syntax check |
| `02-conditionals-and-decisions/sales-contest-winner.cpp` | Sales contest winner | Finds maximum units sold among participants. | Compiles with g++ C++17 syntax check |
| `02-conditionals-and-decisions/student-grade-classification.cpp` | Student grade classification | Grade ranges are implemented, but loop control increments i twice and can skip students. | Compiles with g++ C++17 syntax check |
| `02-conditionals-and-decisions/sum-and-average-positive-inputs.cpp` | Sum and average positive inputs | Adds positive inputs but divides by the total number of entries, including nonpositive values. | Compiles with g++ C++17 syntax check |
| `02-conditionals-and-decisions/sum-even-and-odd-inputs.cpp` | Sum even and odd integers | Calculates separate even/odd sums, but asks for a count and always reads exactly five values. | Compiles with g++ C++17 syntax check |
| `02-conditionals-and-decisions/sum-of-odd-inputs.cpp` | Sum odd integers | Reads a fixed number of values and adds only odd inputs. | Compiles with g++ C++17 syntax check |
| `03-loops-and-patterns/alphabet-wing-pattern.cpp` | Alphabet pattern | Prints a mirrored alphabet pattern using nested loops. | Compiles with g++ C++17 syntax check |
| `03-loops-and-patterns/asterisk-bar-chart.cpp` | Asterisk bar chart | Prints bars using asterisks; validate negative/large inputs. | Compiles with g++ C++17 syntax check |
| `03-loops-and-patterns/average-employee-salary.cpp` | Average employee salary | Reads eight salaries; average uses integer division before assignment to float. | Compiles with g++ C++17 syntax check |
| `03-loops-and-patterns/centered-star-pyramid.cpp` | Centered star pyramid | Prints a centered pyramid based on user-provided rows. | Compiles with g++ C++17 syntax check |
| `03-loops-and-patterns/cpp-text-logo.cpp` | C++ text logo | Prints an ASCII-style C++ logo. | Compiles with g++ C++17 syntax check |
| `03-loops-and-patterns/dollar-hash-pattern.cpp` | Dollar and hash pattern | Nested-loop character pattern. | Compiles with g++ C++17 syntax check |
| `03-loops-and-patterns/fibonacci-sequence.cpp` | Fibonacci sequence | Generates a sequence from two user-supplied starting values; spelling corrected in filename. | Compiles with g++ C++17 syntax check |
| `03-loops-and-patterns/hourglass-star-pattern.cpp` | Increasing and decreasing star pattern | Prints an hourglass-like pattern. | Compiles with g++ C++17 syntax check |
| `03-loops-and-patterns/incrementing-sequence.cpp` | Incrementing sequence | Prints a sequence until a threshold; spelling in original filename corrected. | Compiles with g++ C++17 syntax check |
| `03-loops-and-patterns/list-factors.cpp` | List factors of an integer | Prints all divisors from one through the input. | Compiles with g++ C++17 syntax check |
| `03-loops-and-patterns/multiple-multiplication-tables.cpp` | Multiple multiplication tables | Prints tables for five user-provided numbers. | Compiles with g++ C++17 syntax check |
| `03-loops-and-patterns/multiple-while-loop-exercises.cpp` | While-loop practice | Contains several independent while-loop exercises. | Compiles with g++ C++17 syntax check |
| `03-loops-and-patterns/multiplication-table-custom-limit.cpp` | Custom multiplication table | Prints a user-selected multiplication table up to a chosen limit. | Compiles with g++ C++17 syntax check |
| `03-loops-and-patterns/multiplication-table-fixed-seven.cpp` | Multiplication table for seven | Prints a table of seven up to a user-defined limit. | Compiles with g++ C++17 syntax check |
| `03-loops-and-patterns/multiplication-table.cpp` | Multiplication table | Prints the table of a number from 1 to 10. | Compiles with g++ C++17 syntax check |
| `03-loops-and-patterns/number-range-exercises.cpp` | Number range and character exercises | Combines odd numbers, even sum, squares, odd-square sum, and alphabet output. | Compiles with g++ C++17 syntax check |
| `03-loops-and-patterns/powers-of-ten-table.cpp` | Multiples of powers of ten | Displays N, 10N, 100N, and 1000N for a small range. | Compiles with g++ C++17 syntax check |
| `03-loops-and-patterns/prime-number-check-variant.cpp` | Prime number check — variant | Similar to the other prime check; nonpositive/one values are not handled. | Compiles with g++ C++17 syntax check |
| `03-loops-and-patterns/prime-number-check.cpp` | Prime number check | Checks divisors; values less than or equal to one are incorrectly treated as prime. | Compiles with g++ C++17 syntax check |
| `03-loops-and-patterns/product-of-odd-numbers.cpp` | Product of odd numbers | Multiplies odd numbers in a fixed range. | Compiles with g++ C++17 syntax check |
| `03-loops-and-patterns/repeat-name-pattern.cpp` | Repeated name pattern | Nested loops print a fixed name. | Compiles with g++ C++17 syntax check |
| `03-loops-and-patterns/right-triangle-star-pattern.cpp` | Right-triangle star pattern | Prints an increasing triangle of stars. | Compiles with g++ C++17 syntax check |
| `03-loops-and-patterns/star-pattern-practice.cpp` | Nested-loop pattern practice | Despite filename, prints stars without line breaks. | Compiles with g++ C++17 syntax check |
| `03-loops-and-patterns/welcome-message.cpp` | Simple console output | A minimal output/first-program exercise. | Compiles with g++ C++17 syntax check |
| `03-loops-and-patterns/while-condition-practice.cpp` | While-loop condition practice | Modulo expression can divide by zero when input is zero; loop condition is likely incorrect. | Compiles with g++ C++17 syntax check |
| `03-loops-and-patterns/while-loop-even-condition.cpp` | While-loop condition exercise | Condition uses OR and remains true indefinitely for nonnegative count; infinite loop. | Compiles with g++ C++17 syntax check |
| `04-functions/calculator-with-functions.cpp` | Calculator using functions | Separates arithmetic operations into functions; return types do not match behavior and control flow is misplaced. | Compiles with g++ C++17 syntax check |
| `04-functions/custom-math-character-functions.cpp` | Custom math and character utility functions | Redefines standard names such as abs/floor/tolower; conflicts with standard library and fails compilation. | Compilation error in current source |
| `04-functions/fibonacci-function.cpp` | Fibonacci function exercise | Fibonacci sequence generation; inspect recurrence and parameter handling. | Compiles with g++ C++17 syntax check |
| `04-functions/function-practice-bundle.cpp` | Function practice: table, largest values, even numbers | Contains several function exercises; second-largest logic and array-size assumptions need review. | Compiles with g++ C++17 syntax check |
| `04-functions/hypotenuse-function.cpp` | Hypotenuse using a function | Same file listed in calculations; function is non-void but does not return a value. | Compiles with g++ C++17 syntax check |
| `04-functions/mathematical-utility-functions.cpp` | Math utilities using functions | Includes square root, power, factorial, Roman numerals, leap year, and factors; multiple edge cases need correction. | Compiles with g++ C++17 syntax check |
| `04-functions/multiple-check-function.cpp` | Multiple check using a function | Checks whether the second integer is a multiple of the first; zero divisor is not handled. | Compiles with g++ C++17 syntax check |
| `04-functions/reverse-number-using-function.cpp` | Reverse an integer using a function | Reverses digits with a function; identical source also exists as reverse function.cpp. | Compiles with g++ C++17 syntax check |
| `04-functions/room-cleaning-cost-function.cpp` | Room cleaning cost calculator | Calculates cleaning costs by room dimensions; larger-room pricing mutates the base price and uses an invalid area comparison. | Compiles with g++ C++17 syntax check |
| `04-functions/sum-of-odd-factorials.cpp` | Sum of factorials of odd numbers | Uses a factorial function; input zero is not handled as factorial(0)=1. | Compiles with g++ C++17 syntax check |
| `04-functions/sum-using-function.cpp` | Addition using a function | Basic function definition and call; non-void function has no return statement. | Compiles with g++ C++17 syntax check |
| `04-functions/swap-by-reference-attempt.cpp` | Swap using references | Uses reference parameters but assigns fixed values rather than swapping the original values. | Compiles with g++ C++17 syntax check |
| `04-functions/swap-by-value-attempt.cpp` | Swap using pass-by-value | Does not change caller variables because parameters are passed by value. | Compiles with g++ C++17 syntax check |
| `04-functions/swap-two-numbers.cpp` | Swap two numbers | Swaps two inputs using arithmetic; overflow is possible. | Compiles with g++ C++17 syntax check |
| `05-arrays/array-index-and-parity-check.cpp` | Array index and parity exercise | Nested loop reuses i and checks index parity instead of consistently checking value parity. | Compiles with g++ C++17 syntax check |
| `05-arrays/array-sum-and-average.cpp` | Array sum and average | Sum is uninitialized; variable-length array is a compiler extension, not standard C++. | Compiles with g++ C++17 syntax check |
| `05-arrays/even-odd-indexed-array-input.cpp` | Even/odd values at array indices | Validates parity by index; retry counters/flags are not reset per element. | Compiles with g++ C++17 syntax check |
| `05-arrays/linear-search-array.cpp` | Linear search in an array | Searches a fixed array for a value. | Compiles with g++ C++17 syntax check |
| `05-arrays/most-frequent-duplicate.cpp` | Find most frequent duplicate | Counts repeated values; sentinel -1 prevents reporting -1 as a duplicate and inner loop recounts later duplicates. | Compiles with g++ C++17 syntax check |
| `05-arrays/prime-numbers-in-array-attempt.cpp` | Find prime numbers in an array | Only retains the last detected prime and does not correctly reject values <=1; commented-out alternative exists. | Compiles with g++ C++17 syntax check |
| `05-arrays/reverse-array.cpp` | Reverse an array | Copies array values into a second array in reverse order. | Compiles with g++ C++17 syntax check |
| `05-arrays/student-marks-two-dimensional-array.cpp` | Student marks using a 2D array | Reads five subjects for five students and computes totals/averages; function is declared int but returns nothing. | Compiles with g++ C++17 syntax check |
| `05-arrays/student-with-maximum-marks.cpp` | Find student with maximum marks | Uses parallel arrays to report the roll number with highest marks. | Compiles with g++ C++17 syntax check |
| `06-file-handling/file-input-output-practice-draft.cpp` | File handling practice draft | The intended file-I/O body is commented out and the closing brace is inside the comment, leaving main() unclosed; not a working program. | Compilation error in current source |
| `07-mini-programs/bank-account-menu-struct.cpp` | Bank account deposit and withdrawal menu | Procedural struct-based account exercise; balance handling is inconsistent and withdrawal does not update stored balance. | Compiles with g++ C++17 syntax check |
| `07-mini-programs/menu-driven-calculator-draft.cpp` | Menu-driven calculator draft | Only addition is implemented; goto/control flow is incomplete. | Compiles with g++ C++17 syntax check |
| `07-mini-programs/semester-grade-report.cpp` | Semester marks and grade report | Generates a multi-subject grade/grade-point report; grade threshold ordering appears inconsistent (85+ receives A before the 80+ A+ branch). | Compiles with g++ C++17 syntax check |
| `07-mini-programs/to-do-list-console-project.cpp` | Console To-Do List project | Windows-only console effects; addTask lacks capacity check, deleteTask does not decrement taskCount, and search uses exact match. | Windows-specific; not testable in this Linux environment |
| `07-mini-programs/to-do-list-procedural.cpp` | Procedural To-Do List | Supports add/delete/view/update/search in an array; delete removes only the last item, not the selected item. | Compiles with g++ C++17 syntax check |

## Build-check summary

The source files were checked with `g++ -std=c++17 -Wall -Wextra -pedantic -fsyntax-only` in a Linux environment. This is a syntax/build check, not a proof of correct runtime behavior. Windows-only files could not be checked because `windows.h` is unavailable in this environment.

- `04-functions/custom-math-character-functions.cpp` — Compilation error in current source. /tmp/pf_compile/custom-math-character-functions.cpp:3:6: error: ambiguating new declaration of ‘void abs(int)’
- `07-mini-programs/to-do-list-console-project.cpp` — Windows-specific; not testable in this Linux environment. /tmp/pf_compile/to-do-list-console-project.cpp:2:9: fatal error: windows.h: No such file or directory
- `06-file-handling/file-input-output-practice-draft.cpp` — Compilation error in current source. /tmp/pf_compile/file-input-output-practice-draft.cpp: In function ‘int main()’:

## Important quality issues to address later

The following issues are especially worth fixing before describing these as correct solutions:

- Uninitialized variables in array sum/average and other calculations.
- Missing return statements in functions declared with non-void return types.
- Incorrect loop bounds or conditions, including infinite-loop risks.
- Input edge cases: zero divisors, negative values, empty arrays, and invalid ranges.
- Array validation/retry logic that checks the index instead of the entered value.
- Inconsistent state updates in the bank-account and To-Do List exercises.
- A few programs are drafts or have all source code commented out.

No source logic has been silently repaired in this preparation. The review notes are there so the GitHub repository is transparent about the learning-stage code.
