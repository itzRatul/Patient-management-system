# 🏥 Patient Management System (C Project)

A **Command-Line Based Patient Management System** developed in C to simplify and secure healthcare record handling.  
The project ensures **data security, user authentication, and efficient record management** — making it suitable for small clinics or educational demonstration of structured programming and file handling.

---

## 🔑 Key Features

### 🔐 **Secure Access**
- A **mandatory login system** ensures only authorized personnel can access or modify sensitive patient data.
- Multiple valid passwords are supported for multi-user access (e.g., doctors, admins).

### 🧾 **Comprehensive Patient Profiles**
- Add, update, and view complete patient records including:
  - Name, Age, Gender, Blood Group
  - Contact Information
  - Disease History
  - Consulting Doctor & Contact

### 🔍 **Intelligent Search Options**
- Search patient records by multiple parameters:
  - **Name**
  - **Contact Number**
  - **Disease**
  - **Blood Group**
- Enables fast retrieval for emergencies, donor matching, or research purposes.

### 🧠 **Data Integrity**
- Each patient record uses **contact number as a unique identifier**, ensuring safe and accurate updates without overwriting wrong data.

### 💾 **Persistent File Storage**
- All patient information is **automatically saved in `patients.txt`**.
- Data remains intact even after program termination.

---

## ⚙️ **Technical Highlights**
- **Language:** C  
- **Storage:** Text File (`patients.txt`)  
- **Concepts Used:** File Handling, Structures, String Manipulation, Conditional Logic, and User Input Validation.

---

## 🧩 **Main Functionalities**
| Function | Description |
|-----------|--------------|
| `loginSystem()` | Handles secure login using predefined passwords. |
| `addPatient()` | Adds a new patient record with full details. |
| `displayPatients()` | Displays all saved patient information in an organized format. |
| `searchPatient()` | Searches patient records by various filters. |
| `updatePatient()` | Updates existing patient records using the unique contact number. |
| `savePatientsToFile()` | Saves all patient data persistently to a text file. |
| `loadPatientsFromFile()` | Loads saved patient records at program startup. |

---

## 🧠 **Conceptual Focus**
This project emphasizes:
- **Data Privacy:** Only verified users can access records.  
- **Efficiency:** Quick search and update mechanisms.  
- **User Experience:** Clean CLI interface with readable structure.  
- **Real-world Relevance:** Mimics real healthcare data management systems.

---

## 🧰 **How to Run**
1. Clone or download the repository.  
2. Compile using any C compiler:
   ```bash
   gcc patient_management.c -o patient_management
   ```
3. Run the executable:
   ```bash
   ./patient_management
   ```
4. Enter a valid password to log in (e.g., 232, 223, 222, 836, 596).

---

## 📁 **File Structure**
```
Patient-Management-System/
│
├── patient_management.c   # Main source code
├── patients.txt           # Data file (auto-generated)
└── README.md              # Project documentation
```

---

## 🌟 **Future Improvements**
- Implement **encryption** for stored patient data.
- Add **role-based access** (Admin, Nurse, Doctor).
- Introduce a **GUI version** using C++/Python for better UX.
- Enable **database integration** (e.g., MySQL or SQLite).

---

## 🧑‍💻 **Developer**
**Md Ratul Hossen**  
🎓 BSc in Computer Science and Engineering  
🏫 Daffodil International University  
💡 Passionate about problem-solving, coding, and software design with a focus on practical and secure solutions.

---

## 🩺 **Summary**
This Patient Management System serves as a robust example of how **security, usability, and data integrity** can coexist in a simple yet powerful C-based software.  
It’s designed not just as a programming exercise, but as a **foundation for real-world healthcare data systems**.
