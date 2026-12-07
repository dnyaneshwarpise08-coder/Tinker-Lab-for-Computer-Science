# Value Added Experiment 2: Student Performance Analytics Dashboard in Excel

## 1. Experiment Information

-   **Experiment title:** Student Performance Analytics Dashboard in
    Excel
-   **Category:** Value Added Experiment 2 -- Tinker Lab (2026--27)
-   **Software used:** Microsoft Excel
-   **Workbook file:** `value_added_2_corrected.xlsx`
-   **Dataset size:** 20 students
-   **Main objective:** Create an automated dashboard using formulas,
    charts, conditional formatting, and data validation to analyze
    student performance data.

## 2. Aim

To create an automated Student Performance Analytics Dashboard in
Microsoft Excel that organizes student marks and attendance, calculates
totals and grades, evaluates pass status, and presents useful
performance summaries through formulas, charts, conditional formatting,
and data validation.

## 3. Objectives

1.  Enter and organize student marks and attendance in a structured
    worksheet.
2.  Calculate total marks and percentage automatically.
3.  Assign grades according to the defined grade ranges.
4.  Determine each student's result using marks and attendance criteria.
5.  Analyze class performance using Excel functions.
6.  Represent the analysis using charts and dashboard indicators.
7.  Reduce data-entry errors using data validation.
8.  Highlight important values and results using conditional formatting.

## 4. Software and Requirements

-   A computer or laptop.
-   Microsoft Excel (desktop version recommended).
-   The supplied workbook `value_added_2_corrected.xlsx`.
-   Basic knowledge of rows, columns, cell references, formulas, charts,
    and worksheet formatting.

## 5. Workbook Structure

The workbook contains three worksheets:

  -----------------------------------------------------------------------
  Worksheet                           Purpose
  ----------------------------------- -----------------------------------
  **Student Data**                    Stores student names, roll numbers,
                                      attendance, assessment marks,
                                      calculated totals, percentages,
                                      grades, and results.

  **Analysis**                        Calculates class-level statistics,
                                      assessment averages, attendance
                                      bands, and grade distribution.

  **Dashboard**                       Displays key performance indicators
                                      and four charts in a visual
                                      summary.
  -----------------------------------------------------------------------

## 6. Dataset and Marking Scheme

The sample dataset contains 20 students. The assessment components and
maximum marks are:

  Assessment     Maximum marks
  ------------ ---------------
  Assignment                10
  Internal                  20
  Practical                 20
  Exam                      50
  **Total**            **100**

Attendance is recorded separately as a percentage. The sample data in
the workbook is:

  --------------------------------------------------------------------------------
    Roll No. Student     Attendance   Assignment   Internal   Practical   Exam /50
             Name               (%)          /10        /20         /20 
  ---------- --------- ------------ ------------ ---------- ----------- ----------
           1 Aarav               91            9         18          19         44

           2 Diya                96           10         20          20         47

           3 Ishaan              78            7         15          16         34

           4 Meera               88            9         17          18         41

           5 Kabir               67            6         12          14         27

           6 Anaya               93           10         19          19         45

           7 Vivaan              74            7         14          15         31

           8 Sara                85            8         17          18         39

           9 Arjun               59            5         10          12         22

          10 Ira                 98           10         20          20         49

          11 Reyansh             82            8         16          17         36

          12 Aditi               76            7         15          16         33

          13 Dev                 69            6         13          14         29

          14 Myra                90            9         18          19         43

          15 Advik               87            8         17          18         40

          16 Kiara               72            7         14          15         30

          17 Rudra               63            6         11          13         25

          18 Tara                95           10         19          20         46

          19 Atharv              80            8         16          17         35

          20 Nisha               84            9         16          18         38
  --------------------------------------------------------------------------------

## 7. Formula Implementation

In the **Student Data** worksheet, the calculated columns are:

-   **Total Marks (column H):** Adds Assignment, Internal, Practical,
    and Exam marks.
-   **Percentage (column I):** Uses the total out of 100 as the
    percentage.
-   **Grade (column J):** Assigns a grade based on the percentage.
-   **Result (column K):** Checks both the marks and attendance
    conditions.

The formulas used in the first student row (row 2) are:

  ------------------------------------------------------------------------------------------------------------------------------------
  Field                   Excel formula                                                                        Explanation
  ----------------------- ------------------------------------------------------------------------------------ -----------------------
  Total Marks (H2)        `=SUM(D2:G2)`                                                                        Adds all four
                                                                                                               assessment marks.

  Percentage (I2)         `=H2`                                                                                Since the maximum total
                                                                                                               is 100, total marks
                                                                                                               equal percentage.

  Grade (J2)              `=IF(I2>=90,"A+",IF(I2>=80,"A",IF(I2>=70,"B",IF(I2>=60,"C",IF(I2>=40,"D","F")))))`   Assigns a grade based
                                                                                                               on the percentage.

  Result (K2)             `=IF(AND(I2>=40,C2>=75),"Pass","Needs Improvement")`                                 Pass requires at least
                                                                                                               40 marks and at least
                                                                                                               75% attendance.
  ------------------------------------------------------------------------------------------------------------------------------------

These formulas are filled down for the remaining student rows. The
workbook currently applies the calculated formulas to rows 2--21.

### Grade Criteria

  Grade     Percentage range
  ------- ------------------
  A+            90 and above
  A           80 to below 90
  B           70 to below 80
  C           60 to below 70
  D           40 to below 60
  F                 Below 40

**Important:** The grade is based on total percentage only. The result
is calculated separately and requires both total marks of at least 40
and attendance of at least 75%.

## 8. Data Validation

Data validation is used in the **Student Data** worksheet to restrict
entries to valid ranges:

  Cell range   Validation type   Allowed values
  ------------ ----------------- ----------------------------------
  C2:C100      Decimal           0 to 100 (attendance percentage)
  D2:D100      Whole number      0 to 10 (assignment marks)
  E2:E100      Whole number      0 to 20 (internal marks)
  F2:F100      Whole number      0 to 20 (practical marks)
  G2:G100      Whole number      0 to 50 (exam marks)

This helps prevent entries outside the allowed attendance and assessment
ranges.

## 9. Conditional Formatting

Conditional formatting is applied to:

-   **H2:H100 -- Total Marks:** Helps visually identify differences in
    student totals.
-   **K2:K100 -- Result:** Highlights result statuses so that students
    marked "Pass" or "Needs Improvement" can be identified quickly.

Conditional formatting updates when the underlying cell values change.

## 10. Analysis Worksheet

The **Analysis** worksheet uses formulas to summarize the class.

### Class Performance Indicators

  Indicator                        Calculated value
  ------------------------------ ------------------
  Total students                                 20
  Average total marks                          77.4
  Highest total marks                            99
  Lowest total marks                             49
  Passed students                                14
  Students needing improvement                    6
  Pass percentage                               70%
  Average attendance                         81.35%

### Average Marks by Assessment

  Assessment     Maximum marks   Average marks
  ------------ --------------- ---------------
  Assignment                10            7.95
  Internal                  20           15.85
  Practical                 20           16.90
  Exam                      50           36.70

### Attendance Distribution

  Attendance band     Number of students
  ----------------- --------------------
  Below 75%                            6
  75%--84%                             5
  85% and above                        9

### Grade Distribution

  Grade     Number of students
  ------- --------------------
  A+                         5
  A                          5
  B                          4
  C                          3
  D                          3
  F                          0

## 11. Excel Functions Used in the Analysis

The Analysis worksheet uses the following functions:

  -----------------------------------------------------------------------
  Function                            Purpose in this experiment
  ----------------------------------- -----------------------------------
  `COUNTA`                            Counts the student names to find
                                      the total number of students.

  `AVERAGE`                           Calculates average total marks,
                                      attendance, and assessment marks.

  `MAX`                               Finds the highest total marks.

  `MIN`                               Finds the lowest total marks.

  `COUNTIF`                           Counts students matching one
                                      condition, such as a grade or
                                      result.

  `COUNTIFS`                          Counts students matching multiple
                                      conditions, such as an attendance
                                      range.
  -----------------------------------------------------------------------

Examples of formulas used:

-   Total students: `=COUNTA('Student Data'!B2:B21)`
-   Average total marks: `=AVERAGE('Student Data'!H2:H21)`
-   Highest total marks: `=MAX('Student Data'!H2:H21)`
-   Lowest total marks: `=MIN('Student Data'!H2:H21)`
-   Passed students: `=COUNTIF('Student Data'!K2:K21,"Pass")`
-   Students needing improvement:
    `=COUNTIF('Student Data'!K2:K21,"Needs Improvement")`
-   Pass percentage: `=B8/B4*100` (in the Analysis worksheet)
-   Average attendance: `=AVERAGE('Student Data'!C2:C21)`

## 12. Dashboard and Charts

The **Dashboard** worksheet presents four key indicators and four
charts.

### Key Performance Indicators (KPIs)

1.  Total Students
2.  Average Marks
3.  Pass Percentage
4.  Average Attendance

The KPI cells are linked to the Analysis worksheet, so the dashboard
uses the calculated summary values.

### Charts Included

  -----------------------------------------------------------------------
  Chart                   Chart type              What it displays
  ----------------------- ----------------------- -----------------------
  Total Marks by Student  Bar chart               Compares total marks
  (out of 100)                                    for each student.

  Average vs Maximum      Bar chart               Compares average marks
  Marks by Assessment                             with the maximum marks
                                                  for each assessment.

  Grade Distribution      Doughnut chart          Shows the number of
                                                  students in each grade
                                                  category.

  Attendance vs Total     Scatter chart           Shows the relationship
  Marks                                           between attendance and
                                                  total marks.
  -----------------------------------------------------------------------

The charts make it easier to compare students, understand grade
distribution, review assessment performance, and observe the
relationship between attendance and marks.

## 13. Procedure

1.  Open the supplied Excel workbook.
2.  Select the **Student Data** worksheet.
3.  Enter or review the roll numbers, student names, attendance, and
    assessment marks.
4.  Check that attendance and marks fall within the data-validation
    limits.
5.  Use the Total Marks formula to add the four assessment components.
6.  Calculate percentage, grade, and result using the formulas.
7.  Fill the formulas down for all student records.
8.  Apply or review conditional formatting for total marks and result
    status.
9.  Open the **Analysis** worksheet and review the class statistics,
    assessment averages, attendance bands, and grade counts.
10. Open the **Dashboard** worksheet and review the KPI values and four
    charts.
11. Change a sample mark or attendance value within the permitted range
    and verify that the formulas, analysis, and dashboard-linked values
    update.
12. Save the workbook.

## 14. Observations and Interpretation

-   The workbook contains records for 20 students.
-   The class average is 77.4 marks out of 100.
-   The highest total is 99 and the lowest total is 49.
-   Fourteen students satisfy the workbook's pass rule, while six are
    marked "Needs Improvement".
-   The pass percentage is 70%.
-   Average attendance is 81.35%.
-   Assignment has an average of 7.95 out of 10.
-   Internal assessment has an average of 15.85 out of 20.
-   Practical assessment has an average of 16.90 out of 20.
-   The exam has an average of 36.70 out of 50.
-   The grade distribution contains 5 students with A+, 5 with A, 4 with
    B, 3 with C, 3 with D, and none with F.
-   Six students have attendance below 75%, so attendance is an
    important factor in the result calculation.

## 15. Result

A Student Performance Analytics Dashboard was created in Microsoft Excel
using a dataset of 20 students. Formulas were used to calculate total
marks, percentages, grades, and results. Data validation and conditional
formatting were used to improve data entry and presentation. The
Analysis worksheet summarized class performance, and the Dashboard
displayed key indicators and four charts.

## 16. Conclusion

The experiment demonstrates how Microsoft Excel can be used to organize
student records and convert raw academic data into meaningful
information. Formulas automate calculations, data validation helps
control incorrect entries, conditional formatting makes important
results easier to identify, and charts provide a clear visual summary.
The dashboard can support teachers and students in reviewing academic
performance and identifying areas that may need improvement.

## 17. Precautions

1.  Enter marks only within the maximum marks for each assessment.
2.  Enter attendance as a percentage between 0 and 100.
3.  Do not overwrite formula cells unless the formulas are being
    intentionally updated.
4.  Check that formulas are copied to every student row.
5.  Verify the source ranges used by the charts and analysis formulas.
6.  Save the workbook after making changes.

## 18. Limitations and Notes

-   The workbook uses sample student data for demonstration; it is not a
    record of actual student results.
-   Percentage equals total marks because the total maximum is 100.
-   A student is marked "Pass" only when both conditions are met: total
    marks are at least 40 and attendance is at least 75%.
-   The dashboard charts are included in the supplied workbook. The
    Analysis worksheet contains the supporting summary tables.
-   The supplied workbook's data validation extends to row 100, while
    the current sample dataset contains 20 students (rows 2--21).
-   The dashboard is linked to the Analysis worksheet; if the dataset is
    extended beyond the existing formula ranges, those ranges may need
    to be extended as well.

## 19. Viva Questions

1.  **What is the aim of this experiment?**\
    To create an automated Excel dashboard for analyzing student
    performance.

2.  **Which software is used?**\
    Microsoft Excel.

3.  **What is the purpose of the SUM function?**\
    It adds values in selected cells.

4.  **What does the AVERAGE function do?**\
    It calculates the arithmetic mean of selected values.

5.  **What is the use of IF?**\
    It returns a value based on whether a condition is true or false.

6.  **What is the purpose of AND in the result formula?**\
    It checks that both the marks condition and attendance condition are
    true.

7.  **What is data validation?**\
    It restricts the type or range of values that can be entered in a
    cell.

8.  **What is conditional formatting?**\
    It changes cell formatting automatically when specified conditions
    are met.

9.  **Why are charts used in the dashboard?**\
    They present data visually and make comparisons easier.

10. **What does the pass percentage represent in this workbook?**\
    The percentage of students whose result is "Pass".

11. **Why is attendance considered?**\
    The workbook's pass rule requires attendance of at least 75%.

12. **What is a dashboard?**\
    A visual summary of important information and performance
    indicators.

13. **Which chart shows the grade distribution?**\
    The doughnut chart.

14. **Which chart shows attendance against total marks?**\
    The scatter chart.

15. **How many students are included in the sample dataset?**\
    Twenty students.

------------------------------------------------------------------------

**Experiment completed successfully.**
