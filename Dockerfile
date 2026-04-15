# Use an official GCC runtime as a parent image
FROM gcc:latest

# Set the working directory to /app
WORKDIR /app

# Copy the current directory contents into the container at /app
COPY . /app

# Compile the C++ program
RUN g++ -o myprogram Source.cpp

# Set the command to run the program when the container starts
CMD ["./myprogram"]


