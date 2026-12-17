# Kissht Data Analysis Concepts: Role-Specific Guide

## Company Overview: Kissht

Kissht is a Great Place to Work® certified organization and a consumer-first credit app transforming the landscape of consumer credit. As one of the fastest-growing and most respected FinTech companies, Kissht is a pioneer in data and machine-based lending. With over 15 million customers (including 40% from tier 2 cities and beyond), Kissht offers both short and long-term loans for personal consumption, business needs, and recurring expenses.

Founded by Ranvir and Krishnan (alumni of IIT and IIM) and backed by renowned investors like Endiya Partners, the Brunei Investment Authority, and the Singapore Government, Kissht is synonymous with excellence in the industry.

---

## Role: Data Analyst at Kissht

### Key Responsibilities (Expanded for Data Analysis Context)

**1. Data Collection & Preprocessing**
- Collect, clean, and preprocess data from various internal and external sources specific to Kissht's lending ecosystem
- Sources include: loan application databases, customer profiles, repayment behavior, credit bureau reports, transaction logs, KYC documents, and partner integration data
- Handle structured data (SQL databases, CSVs) and semi-structured data (JSON from APIs, logs from microservices)
- Cleanse data by handling missing values, outliers, inconsistent formats, and duplicate records
- Ensure data quality standards are met before analysis

**2. Exploratory Data Analysis (EDA) & Trend Identification**
- Analyse datasets to identify trends, patterns, and insights that support business strategies
- Focus areas: loan performance, customer segmentation, repayment behavior, risk profiling, product adoption, geographic distribution
- Analyse data from different verticals: short-term loans, long-term loans, business loans, recurring expense financing
- Identify key metrics: approval rates, disbursement trends, default rates, prepayment behavior, customer lifetime value

**3. Dashboard & Report Development**
- Build and maintain dashboards and reports using tools such as Excel, Power BI, or Tableau
- Kissht-specific dashboards: daily/weekly/monthly loan disbursement, repayment tracking, NPA (Non-Performing Asset) monitoring, customer acquisition metrics
- Track KPIs: disbursement volume, average ticket size, loan tenure distribution, geographic penetration, sector-wise distribution
- Create visualizations that support product, credit, and operations teams

**4. Cross-Functional Collaboration**
- Collaborate with cross-functional teams to support data-driven decision-making across product, credit, and operations
- Work with product teams on feature performance analysis
- Work with credit teams on risk assessment and underwriting improvements
- Work with operations teams on process efficiency and SLA tracking

**5. Statistical Analysis & Insights**
- Perform basic statistical analysis to interpret data and provide actionable insights
- Hypothesis testing: A/B testing for new features, rate changes, product improvements
- Correlation analysis: between customer characteristics and repayment behavior
- Regression analysis: predicting default probability, prepayment likelihood
- Cohort analysis: customer acquisition cohorts, seasonal trends

**6. A/B Testing & Experimentation**
- Participate in A/B testing, performance tracking, and other analytical experiments
- Design experiment frameworks for new loan products, interest rate changes, marketing campaigns
- Track experiment metrics: conversion rates, approval funnel drop-off, repayment performance
- Analyze results and provide recommendations for rollout or iteration

**7. Process Improvement**
- Contribute to process improvements by identifying gaps and recommending data-backed solutions
- Identify bottlenecks in loan disbursement, approval, or collection processes
- Recommend automation opportunities, data pipeline improvements, or workflow changes
- Document findings and present to leadership for implementation

---

### What We're Looking For: Freshers Expectations

**Educational Background**
- Bachelor's degree in technology, mathematics, statistics, computer science, or a related field
- Fresh graduates welcome; strong academic foundation preferred

**Technical Skills**
- **Proficiency in SQL**: Essential for querying Kissht's databases, extracting customer data, loan records, transaction history
  - Write complex JOINs, subqueries, CTEs (Common Table Expressions)
  - Data aggregation, filtering, and grouping
  - Understand database schemas specific to lending: customers, loans, repayments, credit checks
- **MS Excel**: Advanced Excel skills including PivotTables, VLOOKUP/XLOOKUP, SUMIFS, INDEX-MATCH, data validation
- **Python or R**: Working knowledge preferred
  - Python libraries: pandas, numpy, matplotlib, seaborn
  - Basic data manipulation, analysis, and visualization
- **Data Visualization Tools**: Familiarity with Power BI or Tableau
  - Create dashboards, bar charts, line graphs, geographic maps
  - Build stories with data visualizations

**Analytical Abilities**
- Strong analytical mindset, attention to detail, and problem-solving ability
- Ability to work with large datasets (millions of loan records) and extract meaningful insights
- Understanding of basic statistics: mean, median, standard deviation, correlation, regression
- Experience with data cleaning and preprocessing pipelines

**Communication Skills**
- Ability to present data insights clearly through reports, charts, and dashboards
- Translate technical findings into business recommendations for non-technical stakeholders
- Write clear documentation and present findings to product/credit/operations teams

**Freshers Development Focus**
- Learn foundational analytics skills, tools, and processes specific to Kissht's lending domain
- Support basic data cleaning, reporting, and dashboard updates under senior guidance
- Work closely with senior team members to understand business data and reporting needs
- Build competency in Excel, SQL, and data visualization tools
- Gain hands-on experience with Kissht's internal systems and workflows
- Demonstrate reliability, learning agility, and attention to detail

---

### Career Progression Path at Kissht

**Analyst Trainee — On Joining**
- **Role Focus**: Learn foundational analytics skills, tools, and processes; support basic data cleaning, reporting, and dashboard updates; work closely with senior team members to understand business data and reporting needs
- **Development Goals**: Build competency in Excel, SQL, and data visualization tools; gain hands-on experience with internal systems and workflows; demonstrate reliability, learning agility, and attention to detail

**Analyst — After Successful Completion of Probation (6 Months)**
- **Role Focus**: Independently manage routine analysis and reporting; identify trends, validate data accuracy, and present insights; collaborate with cross-functional teams to understand business requirements
- **Development Goals**: Strengthen analytical problem-solving capability; develop end-to-end ownership of assigned dashboards/reports; improve communication and presentation of data insights

**Senior Analyst — Upon Completion of 2 Years**
- **Role Focus**: Lead complex analysis projects with minimal supervision; mentor Analyst Trainees and Analysts; design scalable dashboards, data models, and automation solutions; provide thought leadership and influence data-driven decision-making
- **Development Goals**: Build advanced skills (Python, cloud data tools, statistical modelling, etc.); take ownership of high-impact analytics initiatives; develop leadership and stakeholder-management capabilities

---

### Kissht-Specific Data Analysis Domains

**1. Loan Portfolio Analysis**
- Analyse overall loan portfolio health: disbursed amount, outstanding principal, repayment status
- Segment analysis by: product type (short vs. long term), tenure, interest rate, geographic region, customer tier (metro vs. tier 2/3)
- Identify high-performing and underperforming segments
- Track portfolio growth month-over-month and quarter-over-quarter

**2. Customer Behavior & Segmentation**
- Segment customers based on: demographics, loan amount, repayment history, tenure, geographic location
- Analyse customer acquisition channels: organic, paid marketing, partnerships, referral
- Track lifetime value (LTV) vs. customer acquisition cost (CAC)
- Identify at-risk customers likely to default based on behavioral patterns

**3. Repayment & Default Analysis**
- Monitor repayment behavior: on-time payments, part-prepayments, missed EMIs, default events
- Calculate NPA (Non-Performing Asset) rates: % of loans overdue >90 days
- Analyse prepayment patterns: early foreclosure, part-prepayments, reasons for prepayment
- Study collection efficiency: recovery rates, time to collect, cost of collection

**4. Geographic & Demographic Analysis**
- Since 40% of customers are from tier 2 cities and beyond, analyse penetration by tier
- Geographic distribution: state-wise, city-wise loan disbursement
- Demographic analysis: age groups, income segments, employment types
- Product affinity: which customer segments take which products

**5. Product Performance Analysis**
- Short-term loans: disbursement frequency, average ticket size, tenure distribution, repayment performance
- Long-term loans: EMI burden, prepayment behavior, foreclosure rates
- Business loans: disbursement for business needs, repayment from business cash flow, sector-wise performance
- Recurring expense financing: transaction frequency, amount patterns, cycle analysis

**6. Risk & Credit Analysis**
- Analyse credit risk factors: income verification, employment stability, credit history
- Monitor credit bureau pull trends, rejection rates, approval rates
- Analyse default predictors: early warning signals, behavioral markers
- Support credit policy framing with data-driven insights

**7. Operations & Process Analysis**
- Track loan processing time: application to disbursement TAT
- Monitor approval funnel: applications received → verified → approved → disbursed
- Identify bottlenecks in KYC, documentation, verification processes
- Analyze cost per loan: origination cost, operational expense, recovery cost

---

### Tools & Technologies Used at Kissht

**Data Extraction & Querying**
- SQL: Writing queries against PostgreSQL/MySQL/Oracle databases
- API integration: REST APIs, GraphQL for real-time data
- File transfers: SFTP, cloud storage (S3, GCS) for data exports

**Analysis & Modeling**
- Python: pandas for data manipulation, numpy for numerical analysis
- Statistics: basic descriptive statistics, hypothesis testing
- Excel: For quick analysis, stakeholder reports, data validation

**Visualization**
- Power BI: Interactive dashboards for leadership and team monitoring
- Tableau: Alternative visualization tool for complex charts
- Excel: PivotCharts, basic dashboards for quick insights

**Version Control & Collaboration**
- Git: Code versioning for analysis scripts, dashboard definitions
- Confluence/Notion: Documentation of analysis, findings, process improvements
- Jira/Asana: Tracking analytical projects and experiments

---

### Sample Kissht Analysis Scenarios for Freshers

**Scenario 1: Monthly Disbursement Trend Analysis**
- Question: "Show the month-over-month disbursement growth for the last 6 months, segmented by product type"
- Approach: Query loan disbursement table, aggregate by month and product type, calculate MoM growth rate, visualize in Power BI

**Scenario 2: Customer Repayment Heatmap**
- Question: "Which customer demographics have the highest default rate, and what patterns emerge?"
- Approach: Join customer demographics with repayment history, calculate default rate by age group/income segment/geo, visualize heatmap, identify risk factors

**Scenario 3: Loan Approval Funnel Analysis**
- Question: "Where do most applications drop off in the approval process, and how can we improve conversion?"
- Approach: Track funnel stages (application → KYC → document verification → credit check → approval → disbursement), calculate drop-off rates at each stage, identify bottlenecks, recommend process improvements

**Scenario 4: Geographic Penetration Analysis**
- Question: "What is our market penetration in tier 2 and tier 3 cities compared to metros?"
- Approach: Segment customers by city tier, calculate disbursement per capita, compare growth rates, identify underpenetrated regions, recommend expansion strategies

**Scenario 5: Product A/B Test Analysis**
- Question: "New interest rate policy implemented - what is the impact on approval rates and repayment performance?"
- Approach: Compare pre-policy vs. post-policy metrics: approval rate, average loan size, repayment on-time rate, default rate, run statistical significance tests, present findings to product and credit teams