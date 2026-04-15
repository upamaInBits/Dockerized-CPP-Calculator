# Dockerized C++ Calculator

This project demonstrates how to build and run a simple C++ calculator application inside a Docker container.

---

## Overview

The application is a basic command-line calculator written in C++. It performs arithmetic operations based on user input.

Supported operations:

* Addition (+)
* Subtraction (-)
* Multiplication (*)
* Division (/)

The main goal of this project is to demonstrate how to containerize a compiled C++ application using Docker.

---

## Technologies Used

* C++
* Docker
* GCC (GNU Compiler Collection)

---

## Project Structure

```
dockerized-cpp-calculator/
├── Source.cpp
├── Dockerfile
└── README.md
```

---

## How to Run This Project

### 1. Install Docker

Make sure Docker Desktop is installed and running.

Download: https://www.docker.com/products/docker-desktop

---

### 2. Clone the Repository

```bash
git clone https://github.com/YOUR_USERNAME/dockerized-cpp-calculator.git
cd dockerized-cpp-calculator
```

---

### 3. Build Docker Image

```bash
docker build -t cpp-calculator .
```

---

### 4. Run the Container

```bash
docker run -it cpp-calculator
```

---

### 5. Use the Calculator

Follow the prompts in the terminal:

```
Enter operator (+, -, *, /): +
Enter first number: 2
Enter second number: 4
2 + 4 = 6
```

---

## What Happens Behind the Scenes

* Docker pulls a GCC base image
* Copies your C++ source code into the container
* Compiles the program using `g++`
* Runs the compiled executable inside the container

---

## Key Learning

* Writing a Dockerfile
* Building Docker images
* Running containers interactively
* Containerizing a compiled application
