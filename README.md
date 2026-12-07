# ♟️ Chess Tournament Rating Updater

## 📌 Project Overview

The **Chess Tournament Rating Updater** is a menu-driven C++ application developed using Object-Oriented Programming (OOP) concepts.

This project helps manage chess tournament players, update their ratings according to match results, and display a leaderboard based on player ratings.

The system allows users to add players, conduct matches, update ratings automatically, and compare player performance.

## 🎯 Objectives

- To manage chess tournament player details.
- To update player ratings based on match results.
- To implement Object-Oriented Programming concepts in C++.
- To use operator overloading for rating calculations and comparisons.
- To display players according to their ratings.
- To generate a sorted tournament leaderboard.

## ✨ Features

1. **Add Players:** Add up to 20 players with their names and initial ratings.
2. **Display Players:** View all registered players and their current ratings.
3. **Play Game:** Select two players and enter the match result.
4. **Automatic Rating Update:** Update ratings automatically according to the result.
5. **Draw Match:** Keep both players' ratings unchanged in case of a draw.
6. **Leaderboard:** Display players in descending order of ratings.
7. **Input Validation:** Check player selection, ratings, and game results.
8. **Menu-Driven System:** Easy-to-use interface.

## ⚙️ Rating Update Rules

| Match Result | First Player | Second Player |
|---|---:|---:|
| First Player Wins (W) | +10 | -10 |
| Second Player Wins (L) | -10 | +10 |
| Draw (D) | No Change | No Change |

**Example:**

Initial ratings:
- Player A = 1200
- Player B = 1100

If Player A wins:

- Player A = 1210
- Player B = 1090

## 🔄 Complete Project Flowchart

The following flowchart explains the complete working of the system.

```mermaid
flowchart TD
    A([Start]) --> B[Create Tournament Object]
    B --> C[Enter Number of Players]
    C --> D{Number Between 1 and 20?}
    D -- No --> E[Display Invalid Input]
    E --> Z([End])
    D -- Yes --> F[Enter Player Details]
    F --> G[Store Name and Initial Rating]
    G --> H{More Players?}
    H -- Yes --> F
    H -- No --> I[Display Main Menu]

    I --> J{Select Choice}
    J -- 1 --> K[Display All Players]
    K --> I

    J -- 2 --> L[Select Two Players]
    L --> M{Valid Player Selection?}
    M -- No --> N[Display Error]
    N --> I
    M -- Yes --> O[Enter Match Result]

    O --> P{Result?}
    P -- W --> Q[First Player +10, Second -10]
    P -- L --> R[First Player -10, Second +10]
    P -- D --> S[No Rating Change]

    Q --> T[Display Updated Ratings]
    R --> T
    S --> T
    T --> I

    J -- 3 --> U[Copy Player Details]
    U --> V[Sort Players by Rating]
    V --> W[Display Leaderboard]
    W --> I

    J -- 4 --> X[Exit Tournament]
    J -- Invalid --> Y[Display Invalid Choice]
    Y --> I
    X --> Z
```

## 🏗️ Project Architecture

The project consists of four main classes:

### 1. Player Class
- Stores player name and rating.
- Uses private data members.
- Provides setter and getter functions.
- Implements operator overloading.
- Uses a friend function to update player ratings.

### 2. Game Class
- Manages match operations.
- Calls the friend function to update ratings.
- Accepts two players and their match result.

### 3. Tournament Class
- Stores up to 20 players in an array.
- Adds new players.
- Displays player details.
- Manages matches.
- Sorts and displays the leaderboard.

### 4. Main Function
- Takes input from the user.
- Displays the main menu.
- Handles user choices.
- Controls the complete application.

## 📊 Class Diagram

```mermaid
classDiagram
    class Player {
        -string name
        -int rating
        +Player()
        +Player(string, int)
        +setDetails(string, int)
        +getName() string
        +getRating() int
        +operator+=(int) Player&
        +operator>(Player&) bool
        +updateRatings(Player&, Player&, char)
    }

    class Game {
        +play(Player&, Player&, char) void
    }

    class Tournament {
        -Player players[20]
        -int count
        +Tournament()
        +addPlayer(string, int) void
        +playGame(int, int, char) void
        +displayLeaderboard() void
        +displayPlayers() void
    }

    Game --> Player : Uses
    Tournament o-- Player : Stores
    Tournament --> Game : Creates
```

## 🧠 OOP Concepts Used

### 1. Encapsulation
The Player class contains private data members:
- name
- rating

These members are accessed through public getter and setter functions.

### 2. Constructors
Two constructors are used:
- Default Constructor: Initializes an empty name and rating 0.
- Parameterized Constructor: Initializes the player with a given name and rating.

### 3. Operator Overloading

**Addition Assignment Operator (+=)**

Updates the rating of a player.

Example:
`p1 += 10;`

**Greater Than Operator (>)**

Compares the ratings of two players.

Example:
`if (sorted[j] > sorted[i])`

### 4. Friend Function

The `updateRatings()` function is declared as a friend function.

It can access private members of both Player objects and update their ratings.

### 5. Inheritance and Composition

No inheritance is used in this project. The Tournament class contains an array of Player objects, demonstrating object containment (composition-like aggregation).

### 6. Abstraction

The Game and Tournament classes provide simple functions to perform operations without exposing their internal implementation details.

## 🛠️ Technologies Used

- Programming Language: C++
- Concepts: Object-Oriented Programming
- Header Files: iostream, string
- Compiler: GCC / G++
- IDE: VS Code

## 📁 Project Structure

```text
Chess-Tournament-Rating-Updater/
│
├── main.cpp
├── README.md
└── images/
    ├── project-banner.png
    └── flowchart.png
```

## 🚀 How to Run the Project

**Step 1: Clone the repository**

```bash
git clone YOUR_GITHUB_REPOSITORY_LINK
```

**Step 2: Open the project folder**

```bash
cd Chess-Tournament-Rating-Updater
```

**Step 3: Compile the code**

```bash
g++ main.cpp -o chess
```

**Step 4: Run the application**

```bash
./chess
```

## 💻 Sample Output

```text
====================================
   CHESS TOURNAMENT RATING UPDATER
====================================

Enter number of players (1-20): 2

Enter Player 1 Name: Rahul
Enter Initial Rating: 1200

Enter Player 2 Name: Aman
Enter Initial Rating: 1100

========== MAIN MENU ==========

1. Display Players
2. Play Game
3. Display Leaderboard
4. Exit

Enter your choice: 2

Available Players:
0. Rahul (Rating: 1200)
1. Aman (Rating: 1100)

Enter First Player Index: 0
Enter Second Player Index: 1

Enter Game Result:
W = First Player Wins
L = Second Player Wins
D = Draw

Enter Result: W

Rahul wins the game!
Ratings updated successfully!
```

### Updated Leaderboard

```text
========== TOURNAMENT LEADERBOARD ==========

Rank    Player Name    Rating
1       Rahul          1210
2       Aman           1090

============================================
```

## 🔮 Future Enhancements

- Add player search functionality.
- Store player details permanently using file handling.
- Add match history.
- Implement a graphical user interface.
- Support multiple tournament rounds.
- Add more advanced chess rating calculations.
- Generate tournament reports.

## 🎓 Learning Outcomes

Through this project, we learned:

- How to create and use classes and objects in C++.
- How to implement encapsulation.
- How constructors work.
- How to overload operators.
- How friend functions access private data.
- How to use arrays of objects.
- How to sort objects using operator overloading.
- How to develop a menu-driven application.

## 👩‍💻 Conclusion

The Chess Tournament Rating Updater is a simple and useful C++ project that demonstrates the practical implementation of Object-Oriented Programming concepts.

It provides an easy way to manage chess players, update ratings according to match results, and generate a leaderboard.

This project helped us understand how different OOP concepts work together in a real-world application.

---

**⭐ If you like this project, don't forget to give it a star!**

**Developed using ❤️ and C++**
