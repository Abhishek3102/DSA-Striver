# Excel for Data Analysis: Quick Overview for Data Analysts

Since you already know Python data analysis, this is a quick reference for Excel-based analysis.

## Excel Interface & Basics

### Workbook vs Worksheet
- **Workbook**: Entire Excel file (`.xlsx`, `.xlsm`)
- **Worksheet**: Individual sheet tab within workbook
- **Grid**: Rows (1M+) × Columns (16K+), addressed by A1 notation

### Key Shortcuts
- `Ctrl + N`: New workbook
- `Ctrl + O`: Open
- `Ctrl + S`: Save
- `Ctrl + P`: Print
- `Ctrl + Z`: Undo, `Ctrl + Y`: Redo
- `Ctrl + Arrow`: Navigate to data edges
- `Ctrl + Shift + Arrow`: Select data blocks
- `F2`: Edit selected cell
- `Ctrl + Space`: Select entire column
- `Shift + Space`: Select entire row

---

## Data Import & Export

### From Other Sources
- **Data → Get Data**: SQL, CSV, JSON, XML, web, folders
- **File → Open**: Excel files, CSVs (auto-import)
- **Power Query**: ETL tool for data transformation

### Common Import Formats
- `.csv`: Comma-separated values
- `.json`: JavaScript object notation
- `.xml`: Extensible markup language
- `.sql`: Database queries
- `.txt`: Tab/delimited text

---

## Data Cleaning Essentials

### Text Functions
- `TRIM()`: Remove leading/trailing spaces
- `CLEAN()`: Remove non-printable characters
- `PROPER()`, `LOWER()`, `UPPER()`: Text case conversion
- `SUBSTITUTE()`: Replace specific text
- `LEFT()`, `RIGHT()`, `MID()`: Extract characters
- `LEN()`: Text length
- `CONCATENATE()` or `&`: Join text strings

### Error Handling
- `IFERROR(value, value_if_error)`: Replace errors
- `IFNA()`: Specifically for #N/A errors
- `ISERROR()`, `ISNUMBER()`, `ISTEXT()`: Check types

### Removing Duplicates
- **Data → Remove Duplicates**: Select columns, remove rows
- `=UNIQUE(range)`: Dynamic unique list (Excel 365+)

### Text to Columns
- **Data → Text to Columns**: Fixed width or delimiter (comma, tab, etc.)
- Splits single column into multiple columns

---

## Data Analysis & Calculations

### Basic Statistics
- `=AVERAGE(range)`: Mean
- `=MEDIAN(range)`: Middle value
- `=MODE.SNGL(range)`: Most frequent value
- `=STDEV.P(range)`: Population standard deviation
- `=STDEV.S(range)`: Sample standard deviation
- `=MIN(range)`, `=MAX(range)`: Extremes
- `=COUNT(range)`, `=COUNTA(range)`: Count cells
- `=COUNTIF(range, criteria)`: Count with condition
- `=COUNTIFS(range1, criteria1, range2, criteria2)`: Multiple conditions

### Lookup Functions (Essential)
- `=VLOOKUP(lookup_value, table_array, col_index, [range_lookup])`
  - Looks up value in first column, returns value from specified column
  - `range_lookup`: FALSE for exact match, TRUE for approximate
  - **Limitation**: Can only look left-to-right

- `=HLOOKUP()`: Horizontal lookup (rarely used)

- `=XLOOKUP(lookup_value, lookup_array, return_array, [if_not_found], [match_mode], [search_mode])`
  - Modern replacement for VLOOKUP/HLOOKUP
  - Can look in any direction (left, right, up, down)
  - Built-in error handling
  - Default exact match

- `=INDEX(return_range, MATCH(lookup_value, lookup_range, 0))`
  - More flexible than VLOOKUP
  - INDEX returns value at position
  - MATCH finds position of lookup value

### Conditional Calculations
- `=IF(logical_test, value_if_true, value_if_false)`
  - Basic conditional: `=IF(A1 > 10, "High", "Low")`

- `=IFS(value1_value1, value2_value2, ...)`: Multiple conditions

- `=SWITCH(expression, value1, result1, [value2, result2], ...)`
  - Like IFS but for exact matching

- `=AVERAGEIF(range, criteria, [average_range])`: Average with condition
- `=SUMIF(range, criteria, [sum_range])`: Sum with condition
- `=AVERAGEIFS(avg_range, criteria_range1, criteria1, ...)`: Multiple conditions
- `=SUMIFS(sum_range, criteria_range1, criteria1, ...)`: Multiple conditions

### Date & Time Functions
- `=TODAY()`: Current date
- `=NOW()`: Current date and time
- `=DATE(year, month, day)`: Create date
- `=EDATE(start_date, months)`: Add/subtract months
- `=EOMONTH(start_date, months)`: End of month
- `=DATEDIF(start_date, end_date, "unit")`: Diff in days/months/years
  - Units: "d", "m", "y", "md", "ym", "my"
- `=WEEKDAY(serial_number, [return_type])`: Day of week (1-7)
- `=NETWORKDAYS(start_date, end_date, [holidays])`: Working days

### Common Date Formulas
- Days between: `=B2-A2`
- Months between: `=DATEDIF(A2,B2,"m")`
- Years between: `=DATEDIF(A2,B2,"y")`
- End date: `=EDATE(A2, 3)` (3 months from A2)

---

## Data Visualization

### Chart Types
- **Column/Bar**: Comparisons among categories
- **Line**: Trends over time
- **Pie**: Part-of-whole (max 5-7 slices)
- **Scatter**: Correlation between two numeric variables
- **Area**: Cumulative totals over time
- **Histogram**: Distribution of numeric data
- **Box & Whisker**: Distribution, outliers
- **Waterfall**: Running total effect
- **Combo**: Mix of chart types

### Creating Charts
1. Select data range
2. **Insert → Recommended Charts**
3. Choose chart type
4. Customize: Chart Elements, Styles, Colors

### Chart Customization
- Add chart title, axis titles
- Data labels, legends
- Format axes (min, max, units)
- Trendlines (for scatter/line charts)
- Error bars

### Sparklines
- tiny charts inside cells
- **Insert → Sparklines**: Line, Column, Win/Loss
- Great for showing trends in dashboards

---

## PivotTables (Powerful Analysis Tool)

### Creating a PivotTable
1. Select any cell in your data table
2. **Insert → PivotTable**
3. Choose location: New worksheet or existing
4. Drag fields to areas:

#### Areas
- **Filters**: Filter entire pivot table
- **Columns**: Fields as column headers
- **Rows**: Fields as row headers
- **Values**: Aggregations (Sum, Count, Average, etc.)
- **Report Filters**: Alternative to Filters area

### Value Field Settings
- **Sum of** (default for numeric)
- **Count of**: How many items
- **Average**: Arithmetic mean
- **Min/Max**: Minimum/maximum values
- **Product**: Multiply all values
- **Count Numbers**: Count numeric entries
- **StdDev/Sample**: Standard deviation
- **Variance**: Statistical variance

### PivotTable Features
- **Refresh**: Update when source data changes
- **Group**: Group dates (years, quarters, months), numbers (bins)
- **Calculated Field**: Custom formula using existing fields
- **Calculated Item**: Custom item within a field
- **Slicers**: Visual filtering (Insert → Slicer)
- **Timelines**: Date-based filtering (for time fields)

---

## Excel Tables (Structured References)

### Creating Tables
1. Select data range
2. **Insert → Table** or `Ctrl + T`
3. Check "My table has headers"

### Benefits
- Automatic filtering dropdowns
- Structured references: `=SUM(Table1[Sales])`
- Auto-expands when new data added
- Consistent formatting
- Easy PivotTable source

### Structured Reference Syntax
- `TableName[ColumnName]`: Entire column
- `TableName[#All]`: All data including headers
- `TableName[#Headers]`: Headers only
- `TableName[ColumnName2][ColumnName1]`: Two-dimensional reference

---

## Power Query (Get & Transform)

### Accessing
- **Data → Get Data → From File → From Workbook**
- **Data → Queries & Connections** panel

### Common Transformations
- **Remove Columns**: Unnecessary columns
- **Remove Rows**: Top/bottom/nth rows
- **Change Type**: Number, Date, Text, True/False
- **Trim Spaces**: Clean text data
- **Split Columns**: By delimiter or width
- **Merge Queries**: Join like VLOOKUP
- **Append Queries**: Stack like concatenation
- **Pivot Column**: Rotate data (pivot table in code)
- **Unpivot Column**: Reverse pivot (unpivot in code)

### Applied Steps
- Every transformation is recorded as a step
- Can go back and modify any step
- Right-click query → "Drill through" to see steps

---

## Common Excel Interview Questions

1. **Difference between VLOOKUP and XLOOKUP**
   - VLOOKUP: Left-to-right only, requires column index, older
   - XLOOKUP: Any direction, built-in error handling, default exact match, newer (Excel 365)

2. **How to handle errors in formulas**
   - `IFERROR()`: Replace any error
   - `IFNA()`: Specifically #N/A
   - `ISERROR()`: Check if error
   - Best practice: Identify root cause rather than hiding errors

3. **Difference between SUM and SUBTOTAL**
   - SUM: Adds all numbers, includes hidden rows
   - SUBTOTAL: Ignores filtered-out rows, good with hidden rows

4. **PivotTable vs Power Query**
   - PivotTable: Interactive analysis of source data
   - Power Query: ETL (Extract, Transform, Load), permanent transformations

5. **How to create dynamic ranges**
   - **Excel Tables**: Auto-expand
   - **OFFSET function**: `=OFFREFERENCE(reference, rows, cols, height, width)`
   - **INDEX/COUNTA**: Dynamic with COUNT
   - **Named Ranges**: Define and reuse

6. **What are array formulas?**
   - Perform multiple calculations on one or more items
   - `Ctrl + Shift + Enter` (legacy) or just Enter (Excel 365)
   - `=SUM(A1:A10*B1:B10)` as array formula
   - Modern: `#` character spill range

7. **How to concatenate text efficiently**
   - `&` operator: `=A1 & " " & B1`
   - `CONCAT()`: New function, replaces CONCATENATE
   - `TEXTJOIN()`: With delimiter, ignore empties
   - Flash Fill: Automated pattern recognition (`Ctrl + E`)

8. **Difference between relative, absolute, and mixed references**
   - `A1`: Relative, changes when copied
   - `$A$1`: Absolute, fixed reference
   - `A$1` or `$A1`: Mixed, one part fixed, one relative

9. **What is conditional formatting?**
   - Format cells based on conditions/rules
   - Highlight cells rules, top/bottom rules
   - Color scales, data bars, icon sets
   - Formula-based conditional formatting

10. **How would you merge two datasets in Excel?**
    - VLOOKUP/XLOOKUP to pull columns
    - Power Query Merge Queries
    - INDEX/MATCH combination
    - PivotTable with multiple data sources
    - SQL database join (if connected)

---

*Focus on: XLOOKUP/VLOOKUP, IFS/CHOOPI, SUMIFS/AVERAGEIFS, PivotTables, basic charts, and error handling. Since you know Python data analysis, focus on Excel's strengths: quick exploratory analysis, stakeholder sharing, and dashboard creation without coding.*