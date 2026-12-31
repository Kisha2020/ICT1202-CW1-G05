**DESIGN\_DECISIONS**

**ICT 1202 PROGRAMMING FUNDAMENTALS – COURSEWORK ONE**

**GROUP: EVENING E-G05**

**CASE 12: MOBILE MONEY CHARGES**

**VERSION F: MOBILE SAVINGS**

**CLIENT: A MOBILE MONEY AGENT**



1. **Decision 1**: How to store money amounts
2. We chose: Integer variables (long long) for money amounts in whole Uganda shillings.
3. We also considered: float or double.
4. Why: The supplied test data uses whole UGX amounts. Integer storage avoids fractional-shilling rounding and long safely accommodates the balances and calculated totals in this case.

5. **Decision 2**: How to select the interest rate
6. We chose: An if / else-if / else structure to test the balance bands.
7. We also considered: switch.
8. Why: The interest rate depends on numeric ranges rather than a small set of fixed category codes. Conditional range tests clearly handle the inclusive band limits.

9. **Decision 3**: How to represent early withdrawal
10. We chose: An integer code where 1 means Yes and 0 means No.
11. We also considered: Character input such as Y or N.
12. Why: The test-data sheet specifies 1 for early withdrawal and 0 for no early withdrawal. Using the same codes makes the program consistent with the supplied test cases.

13. **Decision 4**: How to apply the early-withdrawal penalty
14. We chose: Subtract UGX 5,000 from gross interest when early withdrawal is selected.
15. We also considered: Subtracting the penalty from the original savings balance.
16. Why: Version F states that the penalty is deducted from interest, not from the customer’s savings balance. Therefore, the original balance must remain protected.

17. **Decision 5**: What happens when the penalty is greater than the interest
18. We chose: Set net interest to zero if gross interest minus the penalty is negative.
19. We also considered: Allowing a negative net-interest amount to reduce the savings balance.
20. Why: The Version F rule says the penalty is taken off interest and does not reduce savings. The zero floor prevents a customer from losing part of the original savings balance. This is also necessary for the supplied early-withdrawal test where the gross interest is less than UGX 5,000.

21. **Decision 6**: How to validate the savings balance
22. We chose: Accept only whole-number balances from UGX 0 to UGX 10,000,000 inclusive, and reject values outside that range.
23. We also considered: Accepting every non-negative amount.
24. Why: The Version F test-data sheet defines the permitted balance range. Checking both limits prevents calculations on invalid values and ensures the boundary values are handled correctly.

25. **Decision 7**: How to validate the early-withdrawal code
26. We chose: Accept only 0 or 1 and reject any other code.
27. We also considered: Treating every non-zero value as Yes.
28. Why: Treating any non-zero number as Yes would incorrectly accept an invalid code such as 2. Explicit validation follows the test-data sheet and produces a helpful error message for impossible input.

29. **Decision 8**: How to present the result
30. We chose: Print a clearly labelled savings slip showing the original balance, interest rate, gross interest, penalty, net interest and new balance.
31. We also considered: Printing only the final balance.
32. Why: Showing each component makes the calculation transparent to the customer and allows the result to be checked against the lecturer’s test-data sheet.



