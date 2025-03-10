Pedal Acceleration Project

🚀 Overview

This project is developed as part of the Model-Based Design (MBD) competition, focusing on the pedal acceleration system. It includes MATLAB Simulink models and auto-generated code for validation and testing.

This project aims to enhance the accuracy and reliability of pedal acceleration control in modern vehicles. By leveraging Model-Based Design (MBD) methodologies, we ensure a streamlined workflow from simulation to real-world implementation. The project involves rigorous testing approaches such as Model-in-the-Loop (MIL) and Software-in-the-Loop (SIL) to validate performance under different conditions.

📂 Project Structure

Simulink Models: Contains .slx files representing the system dynamics.

Generated Code: Auto-generated C code from Simulink for real-time testing.

Testing Files: Includes MIL and SIL testing setups.

Documentation: Contains insights on system design, testing strategies, and implementation notes.

🛠 Requirements

MATLAB/Simulink (R2024a or later recommended)

Git for version control

Compiler for code verification (e.g., MinGW for Windows)

🔧 How to Use

Clone the repository:

git clone https://github.com/MoatazAbdelaziz-21/pedal-Acceleration-.git

Open MATLAB and navigate to the project directory.

Open the Simulink model (.slx) and run simulations.

Use the generated code for embedded testing.

✅ Testing Approach

MIL (Model-in-the-Loop): Validates system behavior in Simulink.

SIL (Software-in-the-Loop): Tests the auto-generated code in a simulated environment.

Code Verification: Ensures correctness and optimization of the generated embedded C code.

🌟 Key Challenges & Achievements

Optimizing system response to ensure smooth acceleration control.

Handling real-world uncertainties and testing various edge cases.

Enhancing computational efficiency of the generated code for embedded implementation.

Successfully integrating MIL and SIL testing to validate system performance.

🤝 Contribution

Feel free to fork the repository and submit pull requests. Any improvements or optimizations are welcome!

📜 License

This project is open-source under the MIT License.

🔗 Author

Developed by Moataz Abdelaziz as part of the MBD competition.
