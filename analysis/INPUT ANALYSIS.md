INPUT ANALYSIS



Project: Mobile Savings System  

Group: E-G05 – Evening Cohort  

Case: 12 – Version F



1\. Introduction



Input analysis identifies the information required by the Mobile Savings System to perform its calculations.



&#x20;2. Program Inputs

|Input|Description|Data type|
|-|-|-|
|Savings balance|Amount saved by the customer in UGX|Integer|
|Early withdrawal|Indicates whether money was withdrawn early (1 = Yes, 0 = No)|Integer|





3\. Input Validation



The program performs the following validation checks:



1\. The savings balance must be numeric.

2\. The savings balance must not be below UGX 0.

3\. The savings balance must not exceed UGX 10,000,000.

4\. The early withdrawal choice must be either 1 or 0.



4\. Conclusion



The program requires two main inputs: savings balance and early withdrawal status. These inputs are validated before the system continues with its calculations.

