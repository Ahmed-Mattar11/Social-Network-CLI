# 📱 Social Network (CLI)

A simple Social Network application built with **C++** using **Object-Oriented Programming (OOP)** principles.

This project simulates the core features of a social media platform through a Command Line Interface (CLI), with persistent data storage using text files.

---

# ✨ Features

- 👤 User Registration & Login
- 📝 Create Posts
- 📋 View My Posts
- 🌍 Browse All Posts
- ❤️ Like Posts
- 💬 Add Comments
- 👀 View Comments
- 🤝 Send Friend Requests
- ✅ Accept Friend Requests
- ❌ Reject Friend Requests
- 👥 Display Friends
- 🔍 Search Users
- ✏️ Edit Profile
- 💾 Automatic Save & Load using Text Files

---

# 🛠 Technologies Used

- C++
- Object-Oriented Programming (OOP)
- STL (Vector, String, Streams)
- File Handling
- Graph Data Structure
- Visual Studio 2022

---

# 📂 Project Structure

```
Social Network/
│
├── Models/
│   ├── User
│   ├── Post
│   ├── Comment
│   └── FriendRequest
│
├── Services/
│   ├── UserService
│   ├── PostService
│   ├── CommentService
│   ├── FriendService
│   ├── FileService
│   └── MenuService
│
├── Graph/
│   └── Graph
│
├── Data/
│   ├── users.txt
│   ├── posts.txt
│   ├── comments.txt
│   └── requests.txt
│
└── main.cpp
```

---

# 🧩 Main Concepts Practiced

This project was built mainly for learning and practicing:

- Object-Oriented Programming
- Class Design
- Encapsulation
- File Separation (.h / .cpp)
- File Handling
- Graph Basics
- Service Layer Organization
- Basic Software Architecture
- Data Persistence

---

# 📸 System Flow

```
Start
   │
   ▼
Main Menu
   │
   ├── Register
   │
   └── Login
          │
          ▼
     User Dashboard
          │
          ├── Profile
          ├── Posts
          ├── Friends
          └── Search Users
```

---

# 💾 Data Persistence

The application stores all data inside the **Data/** folder.

- users.txt
- posts.txt
- comments.txt
- requests.txt

Data is automatically loaded when the application starts and saved before exiting.

---

# 🚀 How to Run

1. Clone the repository.

```bash
git clone https://github.com/USERNAME/Social-Network.git
```

2. Open the solution using **Visual Studio 2022**.

3. Build the project.

4. Run the application.

---

# 📚 Learning Outcome

Through this project, I practiced designing a complete CLI application using C++, applying object-oriented principles, separating responsibilities into services and models, managing persistent data with files, and implementing a simple graph-based friendship system.

This project serves as a foundation before moving toward more advanced Software Engineering topics such as SOLID Principles, Design Patterns, Repository Pattern, and Layered Architecture.

---

# 👨‍💻 Author

Ahmed Khaled Elsayed