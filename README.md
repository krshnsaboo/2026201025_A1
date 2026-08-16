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

The following software is required to build and run the project:

- Git for version control and repository management.
- A C++17-compatible compiler such as `g++`.
- A Linux or Unix-like environment with standard command-line tools.

Verify the installations with:

```bash
git --version
g++ --version

## Setup

Clone the repository using its GitHub SSH URL and enter the project directory:

```bash
git clone git@github.com:krshnsaboo/2026201025_A1.git
cd 2026201025_A1

## Build

Compile the project from the repository root using:

```bash
g++ -std=c++17 -Wall -Wextra main.cpp portal.cpp -o student-portal

## Run

After compilation, execute the generated program with:

```bash
./student-portal

## Project Structure

```text
student-portal/
├── main.cpp
├── portal.cpp
├── portal.h
├── Makefile
├── .gitignore
├── .gitattributes
├── LICENSE
└── README.md
```

## Git Workflow Demonstration

This repository is used to demonstrate practical Git operations including:

- Repository initialization and remote configuration.
- Feature branch creation and merging.
- File rename, move, deletion, and restoration.
- Multiple parallel feature branches.
- Stashing and reapplying unfinished changes.
- Correcting Git mistakes using history-recovery tools.
- Manual conflict resolution.
- Creating an annotated release tag.

## Git Activity

This repository demonstrates initialization, feature branching, merging, file operations, stashing, recovery using Git tools, conflict resolution, and annotated releases.

## Git Recovery Workflow

The repository demonstrates practical recovery operations including commit-message correction, moving misplaced commits, and reflog-based recovery.

## Release Preparation

The release should be tested with a clean working tree and a reproducible build before tagging.

Release verification includes compiling with warnings enabled and executing the command-line portal successfully.

## Conflict Demonstration

This branch contains the main-branch version of the release documentation.

## Conflict Demonstration

This branch contains the conflict-demo version of the release documentation.
