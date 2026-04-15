# Dockerized C++ Calculator

This project is a simple calculator application written in C++ and containerized using Docker.

## Overview

The program takes an operator and two numbers as input, then performs a basic arithmetic operation:

- Addition (+)
- Subtraction (-)
- Multiplication (*)
- Division (/)

The goal of this project was to demonstrate how to package and run a compiled C++ application inside a Docker container.

## Files

- `Source.cpp` - C++ source code for the calculator
- `Dockerfile` - Docker configuration used to build and run the application

## What I Did

- Wrote a simple calculator program in C++
- Created a Dockerfile using a GCC base image
- Built the Docker image from the command line
- Ran the calculator inside a Docker container
- Verified the container execution in Docker Desktop

## How to Build

```bash
docker build -t cpp-calculator .
