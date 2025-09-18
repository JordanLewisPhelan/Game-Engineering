*Covered Branches*:

**a < b** T - Working - Currently must also equal to the sum of 1.

**a == b** T - Working - Currently has some additional logic to allow for Boundary numbers, e.g +1 or -1 example : (12, 13) is valid.

**a > b** T - Working - Currently has no extra requirements to meet, simply checks if A is greater than B.

3/3 branches covered.


3 Tests are the minimal needed as without it there would be edge cases, if we check for greater/less than and equals to, we would end up with inaccurate information
We need to compare the values in a and b regardless too as without the comparison we would miss negative numbers and other edge cases and we cant have both accept the == to value
as valid, that would leave the edge cases of the correct one is not the correct value it is the first one in the code order.

We cover the whole node set(100% coverage) with this setup as we have caught all edge cases as previously discussed.


Direct Path Test:

Input (a,b)=(3,9)
Path chosen: N0->N1->N3->N2
Sum: 12
3 + 9 = 12.

After adding the Boundary testing there was 1 flaw discovered, The values greater than and lesser than the other value, e.g. a = 5, b = 4; Will take precedence over the direct path
e.g. N0 -> N2.

With some refactoring I fixed this issue while still accepting +1 == and -1 as valid boundary points for the a == b value pairs.


Under the pretence of accepting <= some values would give back the wrong path in my current codebase, it would give the full path instead of the slightly shorter node path that comes
with the == to check.
I can safely say no, it would not automatically catch this without a more explicit refactoring to deal with <= or >= calls.
