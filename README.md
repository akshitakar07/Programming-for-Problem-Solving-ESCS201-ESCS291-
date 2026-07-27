# Programming-for-Problem-Solving-ESCS201-ESCS291

This repository contains C programming assignments designed to build practical problem-solving skills across real-world application domains for ES-CS201 and ES-CS291. The coursework transitions from fundamental conditional calculations—such as grade generation, tiered utility bill processing, and election analytics—to array-based searching, data aggregation, and complex system automation. Across both theoretical and practical modules, key procedural concepts are applied, including structures, dynamic searches, matrix transformations, and multi-record record keeping. High-level applications cover payroll accounting, supermarket billing with GST logic, sports analytics, time-series data analysis (traffic and weather forecasting), and transactional management systems like banking, library inventory, and ticketing.

# Compilation & Execution

1. To run any program (without <math.h>), run **gcc filename.c -o name**, where filename is the name of the file you are wanting to execute; name = output executable file.

2. Then type **./name**, and then press Enter to execute successfully.

3. To run any program (with <math.h>), run **gcc filename.c -lm**, where filename is the name of the file you are wanting to execute.

4. Then type **./a.out**, and then press Enter to execute successfully.

### Program Descriptions

 1. **Grade Calculator**
   Accepts marks across five subjects to compute total scores, overall percentage, and corresponding academic grades. It implements basic standard arithmetic operations and nested conditional decision trees.

 2. **Electricity Bill**
   Calculates total utility charges by applying differential rate tiers based on power consumption (First 100 units at ₹5, Next 100 units at ₹7, and Remaining at ₹10). It demonstrates multi-level conditional branching logic.
 3. **Candidate Details**
   Processes vote counts to determine the winning candidate, NOTA percentage, overall constituency report, vote percentages, and margin of victory. It handles multi-variable statistical calculations and formatted report generation.
 4. **Employee Payroll**
   Computes individual salary components (HRA, DA, PF, Income Tax, Gross, and Net Salary) for 100 employees across departments. It uses structures and arrays to automate batch payroll processing and departmental summary reports.
 5. **Linear Search Book IDs**
   Stores 20 unique book IDs in a 1D array and searches for a specific target book ID using the Linear Search algorithm. It highlights basic sequential array scanning and target key matching.
 6. **Banking Application**
   Supports core banking functions including account creation, deposits, withdrawals, interest calculation, account searches, monthly statement generation, and transaction history tracking. It demonstrates menu-driven architecture using modular functions and state tracking.
 7. **Reservation System**
   Manages seat availability, bookings, cancellations, waiting lists, ticket generation, and age-based fare discounts. It utilizes arrays and conditional structures to process live queue states and ticket status.
 8. **Player Statistics**
   Evaluates player performance by calculating batting averages, strike rates, top individual scorers, Orange/Purple Cap holders, and overall team rankings. It processes structured player metrics using array sorting and comparison routines.
 9. **Supermarket Billing**
   Manages details for 50 products (product code, name, quantity, unit price) and applies dynamic GST tax tiers (5%, 12%, 18%). It calculates line-item totals and generates formatted retail invoices.
 10. **Traffic Analysis**
   Stores hourly vehicle traffic counts over 30 days to identify busiest hours, peak days, average traffic density, and congestion levels. It applies moving average algorithms to forecast next-day traffic flow.
 11. **Electricity Consumption**
   Tracks monthly consumption for 200 consumers to highlight the highest consumer, subsidy eligibility, overload warnings, average usage, and tariff categories. It uses array processing to segment bulk usage data.
 12. **Weather Analysis**
   Analyzes daily annual temperature records to detect the hottest week, coldest month, rainfall trends, overall average temperature, and abnormal weather alerts. It processes large time-series datasets using array aggregation techniques.
 13. **Warehouse Inventory**
   Monitors product inventory levels to trigger automatic reorder alerts, identify fast-moving items, evaluate total stock valuation, and predict stock shortages. It emphasizes real-time state evaluation using structures and threshold logic.
 14. **Library Management**
   Maintains records for book inventories, issues, and returns while calculating overdue fines and offering author-wise and title-wise searches. It leverages structure arrays and string processing functions to manage library operations.
 
