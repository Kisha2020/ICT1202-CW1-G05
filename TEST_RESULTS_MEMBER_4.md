# Test Results – Mobile Savings Calculator

**Course:** ICT1202 Coursework One  
**Group:** E-G05 Evening  
**Member:** Member 4  
**Program:** `mobile_savings.c`  
**Client:** Mobile money agent  
**Case:** 12  
**Version:** F  

## Test results

| Test ID | Opening Balance (UGX) | Early Withdrawal | Applicable Band (UGX) | Interest Rate | Gross Interest (UGX) | Penalty (UGX) | Net Interest (UGX) | New Balance (UGX) | Status |
|---|---:|---:|---|---:|---:|---:|---:|---:|---|
| Row 0 | 99,999 | 0 | 0–99,999 | 0% | 0 | 0 | 0 | 99,999 | PASS |
| Row 1 | 100,000 | 0 | 100,000–999,999 | 1% | 1,000 | 0 | 1,000 | 101,000 | PASS |
| Row 2 | 100,000 | 1 | 100,000–999,999 | 1% | 1,000 | 5,000 | 0 | 100,000 | PASS |
| Row 3 | 600,000 | 1 | 100,000–999,999 | 1% | 6,000 | 5,000 | 1,000 | 601,000 | PASS |
| Row 4 | 1,000,000 | 0 | 1,000,000–4,999,999 | 2% | 20,000 | 0 | 20,000 | 1,020,000 | PASS |

## Evidence

Screenshots for the five tests are saved in the repository's tests folder as row0 through row4.

- Each screenshot shows the corresponding program output.
- The screenshots provide supporting evidence for the recorded test results

## Notes

- All five assigned test cases (Rows 0–4) were executed.
- Actual outputs were compared with expected outputs.
- All five test cases passed based on the recorded results.
- The tests covered different account balance ranges and early withdrawal conditions.
- The screenshots in the tests folder should be checked against the recorded outputs before final submission.


