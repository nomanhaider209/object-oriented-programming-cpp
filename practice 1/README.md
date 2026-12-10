Task 03: Private Data Members + Setters and Getters
Objective: Understand data hiding using the private access specifier and access private data through setters and getters.
Create a class named Employee with the following private data members:
employeeId (int), salary (float), grade (char: 'A', 'B', or 'C'), active (bool)
Create setters and getters for all four data members.
setEmployeeId() should accept only a positive ID.
setSalary() should accept only a value greater than 0.
setGrade() should accept only 'A', 'B', or 'C'.
setActive() should store the employee's active status.
Create a member function displayEmployee() to show all details.
Create a member function isEligibleForBonus() that returns true if salary is 50000 or above and the employee is active.
In main(), take values from the user, pass them through the setters, and display the result.
Note:
If a setter receives an invalid value, it must display an error message and must not overwrite the existing valid value.
If an invalid value is entered, main() should ask the user to enter that value again.
The isEligibleForBonus() function must return a bool value.
The statement that attempts to access a private data member directly from main() must remain commented out so that the program compiles successfully. Write the expected compiler error as a comment.
