\# C++ OOP Testing Report



\## Project

Marine Biodiversity Risk Assessment and Mitigation Prioritization System



\## 1. CSV Integration Testing



| Test Case | Expected Result | Actual Result | Status |

|---|---|---|---|

| Load cleaned CSV | 2508 records | 2508 records | PASS |

| Count unique species | 5 species | 5 species | PASS |

| Verify species counts | Match Python dataset audit | All counts matched | PASS |



\## 2. Risk Assessment Testing



| Test Case | Input | Expected Result | Status |

|---|---:|---|---|

| Negative score | -5 | Invalid | PASS |

| Score above maximum | 110 | Invalid | PASS |

| Minimum valid score | 0 | Low | PASS |

| Medium boundary | 40 | Medium | PASS |

| High boundary | 70 | High | PASS |

| Maximum valid score | 100 | High | PASS |



\## 3. Mitigation Prioritisation Testing



| Test Case | Expected Result | Status |

|---|---|---|

| Higher risk score | Higher priority | PASS |

| Medium risk score | Lower priority than high risk | PASS |

| Unmatched mitigation | Needs assessment | PASS |

| Invalid risk assessment | Excluded from prioritisation | PASS |



\## 4. Final Execution Testing



| Test Case | Result | Status |

|---|---|---|

| Compilation | Successful | PASS |

| Program execution | Successful | PASS |

| CSV integration | Successful | PASS |

| Original risk scores restored | Confirmed | PASS |



\## 5. Conclusion



The C++ OOP module was tested for CSV integration, organism record counting, risk score validation, risk classification and mitigation prioritisation.



All recorded test cases passed successfully.



The risk scores and classification thresholds are illustrative project rules and are not scientifically validated species-level risk estimates.

