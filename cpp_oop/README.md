\# Marine Biodiversity Risk Assessment and Mitigation Prioritization System

\## C++ OOP Module



\### 1. Project Overview



The C++ module is a part of the Marine Biodiversity Risk Assessment and Mitigation Prioritization System.



It uses Object-Oriented Programming concepts to represent marine organisms, environmental stressors, risk assessments and mitigation actions.



The module reads marine biodiversity records from a cleaned CSV dataset, calculates illustrative risk classifications and prioritizes mitigation actions based on their associated risk assessments.



\### 2. Project Structure



```text

CPP\_OOP/

│

├── include/

│   ├── Organism.h

│   ├── Stressor.h

│   ├── RiskAssessment.h

│   ├── Mitigation.h

│   ├── MarineSystem.h

│   └── CSVReader.h

│

├── src/

│   ├── Organism.cpp

│   ├── Stressor.cpp

│   ├── RiskAssessment.cpp

│   ├── Mitigation.cpp

│   ├── MarineSystem.cpp

│   └── CSVReader.cpp

│

├── tests/

│   ├── main.cpp

│   └── OOP\_Testing\_Report.md

│

└── README.md

```



\### 3. OOP Concepts Implemented



\*\*Classes and Objects:\*\* Classes represent organisms, stressors, risk assessments, mitigation actions and the overall marine system.



\*\*Inheritance:\*\* MarineAnimal, Coral and MarinePlant are derived from the base Organism class.



\*\*Encapsulation:\*\* Data members are kept within classes and accessed through public member functions.



\*\*Polymorphism:\*\* The displayDetails() function is overridden in derived organism classes and uses virtual functions.



\*\*Constructors and Destructors:\*\* Constructors initialize objects, while destructors manage the cleanup of dynamically allocated organism objects.



\*\*Composition and Association:\*\* MarineSystem manages collections of organisms, stressors, risk assessments and mitigation actions.



\### 4. Main Functionalities



\- Reads and processes the cleaned marine biodiversity CSV dataset.

\- Counts records for individual scientific species names.

\- Displays organism details and record counts.

\- Stores marine stressors and their severity.

\- Performs risk score validation.

\- Classifies valid risk scores into Low, Medium and High categories.

\- Matches mitigation actions with corresponding stressors.

\- Prioritizes mitigation actions according to associated risk scores.

\- Identifies mitigation actions that require further risk assessment.



\### 5. Risk Classification



The project uses the following illustrative classification rules:



| Risk Score | Risk Level |

|---|---|

| 0–39 | Low |

| 40–69 | Medium |

| 70–100 | High |

| Outside 0–100 | Invalid |



These thresholds are project-defined and are not scientifically validated species-level risk estimates.



\### 6. Compilation and Execution



The project was developed using Embarcadero Dev-C++ with the GNU C++ compiler.



To execute the program:



1\. Open the `MarineBiodiversitySystem` project in Dev-C++.

2\. Ensure all source files and header files are added to the project.

3\. Check the CSV dataset path in `tests/main.cpp`.

4\. Compile the project.

5\. Run the executable to view the output.



\*\*Dataset path used during development:\*\*



`C:\\Users\\varad\\OneDrive\\Documents\\BTDS SY\\marine diversity project\\cleaned dataset\\Phase\_1\_Final\_Output\\Marine\_Biodiversity\_Cleaned.csv`



If the project is moved to another system, update the dataset path accordingly.



\### 7. Testing



The module was tested for:



\- CSV loading and record counting.

\- Correct species identification.

\- Valid and invalid risk scores.

\- Risk classification boundary values.

\- Mitigation prioritization.

\- Handling of invalid risk assessments.

\- Successful compilation and program execution.



The detailed testing results are documented in `tests/OOP\_Testing\_Report.md`.



\### 8. Limitations



\- Risk scores and classification thresholds are illustrative project rules.

\- Risk assessments are not scientifically validated species-level estimates.

\- Mitigation prioritization depends on the available risk assessment data.

\- Some mitigation actions may require additional assessment when no matching valid risk assessment exists.

\- Occurrence record counts represent recorded observations and should not be interpreted as actual population sizes.



\### 9. Conclusion



The C++ OOP module demonstrates the application of Object-Oriented Programming to a marine biodiversity management problem.



It integrates cleaned biodiversity data with organism representation, stressor management, risk classification and mitigation prioritization, providing the OOP component of the integrated project.

