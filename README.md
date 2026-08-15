# Student Portal

A small C++ command-line student portal used to demonstrate professional Git workflows, feature development, branching, merging, file operations, recovery, stashing, conflict resolution, and release tagging.

## Project Objective

This project is intentionally lightweight. The goal is to demonstrate practical Git concepts using a meaningful C++ codebase rather than to build a complete student portal application.

## Features

- Basic username/password validation.
- Student dashboard with attendance information.
- Student profile display.
- Notification settings display.

## Requirements

- Git
- A C++17-compatible compiler such as `g++`

## Setup

Clone the repository and enter the project directory:

```bash
git clone <GITHUB_REPOSITORY_URL>
cd student-portal
```

## Build and Run

```bash
g++ -std=c++17 -Wall -Wextra main.cpp portal.cpp -o student-portal
./student-portal
```

Enter any non-empty username and password when prompted.

## Project Structure

```text
student-portal/
├── main.cpp
├── portal.cpp
├── portal.h
├── .gitignore
└── README.md
```

## Git Activity

This repository demonstrates initialization, feature branching, merging, file operations, stashing, recovery using Git tools, conflict resolution, and annotated releases.
