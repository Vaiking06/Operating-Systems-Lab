# Operating Systems Lab

A collection of Operating Systems laboratory implementations in C, exploring Linux system programming, file management, process management, Inter-Process Communication (IPC), synchronization, multithreading, signals, and socket programming.

This repository contains implementations of the prescribed Operating Systems laboratory exercises, along with a client-server based Course Registration Portal developed as part of the System Software mini-project.

---

## Repository Contents

The repository is organized into three main components:

| Directory | Description |
|---|---|
| `HOL1/` | File Management and Process Management |
| `HOL2/` | System V IPC, Timers, Resource Limits, Multithreading and Signals |
| `IMT2023566_OS-Lab_Mini-Project/` | Course Registration Portal – Academia |

---

## 1. HOL1 – File and Process Management

Contains implementations of Operating Systems laboratory exercises 1–30.

### File Management (Exercises 1–18)

Topics covered:

- Soft links and hard links using system calls.
- FIFO creation.
- Process information extraction through `/proc`.
- File creation using `creat()`.
- File opening modes and file descriptors.
- File creation and descriptor table exploration.
- Standard input and output using `read()` and `write()`.
- File copying using system calls.
- Reading files line by line.
- File metadata extraction using `stat`.
- File pointer manipulation using `lseek()`.
- File descriptor duplication using `dup()`, `dup2()`, and `fcntl()`.
- File access mode identification.
- Input monitoring using `select()`.
- File type identification.
- Environmental variable access.
- Mandatory and record locking.
- Ticket reservation simulation using file locks.

### Process Management (Exercises 19–30)

Topics covered:

- Process states: Running, Sleeping and Stopped.
- Process creation using `fork()`.
- Parent and child process identification.
- File access by parent and child processes.
- Zombie and orphan processes.
- Child process synchronization using `wait()` and `waitpid()`.
- Program execution using the `exec` family of system calls.
- Priority management using `nice`.
- Real-time scheduling priorities.
- Scheduling policies such as `SCHED_FIFO` and `SCHED_RR`.
- Daemon process creation and scheduled execution.

---

## 2. HOL2 – IPC, Synchronization and System Programming

Contains implementations of Operating Systems laboratory exercises 31–64.

### System V IPC Mechanisms (Exercises 31–52)

Topics covered:

**Pipes and FIFO**
- Pipe creation and communication.
- Parent-to-child communication.
- Two-way communication using pipes.
- Command execution through pipes.
- File descriptor redirection using `dup()`, `dup2()`, and `fcntl()`.
- FIFO creation using `mknod` and `mkfifo`.
- One-way and two-way FIFO communication.
- FIFO monitoring using `select()`.

**Message Queues**
- Message queue creation.
- Message queue identification and metadata extraction.
- Sending and receiving messages.
- Non-blocking message reception using `IPC_NOWAIT`.
- Message queue permission modification and removal.

**Shared Memory and Semaphores**
- Shared memory creation, attachment and detachment.
- Shared memory access permissions.
- Binary and counting semaphore implementation.
- Mutual exclusion and critical-section protection.
- Synchronization of shared resources.
- Deadlock generation using semaphores.

**Socket Programming and Concurrent Servers**
- Inter-machine communication using sockets.
- Concurrent server implementation using `fork()`.
- Concurrent server implementation using `pthread_create()`.

### Timers, Resource Limits, Multithreading and Signals (Exercises 53–64)

Topics covered:

- Interval timers using `ITIMER_REAL`, `ITIMER_VIRTUAL`, and `ITIMER_PROF`.
- System resource limits using `getrlimit()` and `setrlimit()`.
- Execution-time measurement using the timestamp counter.
- System limitations and resource information.
- Multithreading using `pthread_create()`.
- Signal handling using `signal()`.
- Handling signals such as `SIGSEGV`, `SIGINT`, `SIGFPE`, and `SIGALRM`.
- Timer-related signals including `SIGVTALRM` and `SIGPROF`.
- Ignoring and resetting signals.
- Signal handling using `sigaction()`.
- Signal behavior involving `SIGSTOP` and `SIGKILL`.

---

## 3. System Software Mini-Project – Academia

<badge color="success">Mini-Project</badge>

**Design and Development of a Course Registration Portal**

A client-server based academic course registration system developed in C, featuring role-based access, file-based data management, concurrent client handling, and synchronization.

### Project Overview

The Academia portal provides a centralized platform for managing students, faculty members, and academic courses.

The application supports three user roles:

- **Administrator**
- **Faculty**
- **Student**

Student, faculty, and course information are maintained using files, while clients communicate with a centralized server through socket programming.

### Key Features

**Administrator**
- Add students and faculty members.
- View student and faculty details.
- Activate and deactivate student accounts.
- Modify student and faculty information.
- Manage user accounts through administrative access.

**Faculty**
- View offered courses.
- Add new courses.
- Remove courses from the catalogue.
- Update course information.
- View student enrollments.
- Change passwords.

**Student**
- View available courses.
- Enroll in new courses.
- Unenroll from existing courses.
- View enrolled course details.
- Change passwords.

### Operating Systems Concepts Implemented

The project incorporates several important Operating Systems concepts:

- **Socket Programming:** Communication between clients and a centralized server.
- **Concurrent Processing:** Handling multiple clients simultaneously.
- **Process Management:** Process-based client handling.
- **File Management:** Persistent storage of student, faculty, and course information.
- **File Locking:** Read locks for viewing course information and write locks for enrollment-related modifications.
- **Synchronization:** Protection of shared data against concurrent access.
- **System Calls:** Use of system-level interfaces for file operations, process management, and synchronization wherever applicable.

### Running the Project

Navigate to the mini-project directory:

```bash
cd IMT2023566_OS-Lab_Mini-Project
```

Compile and start the server:

```bash
make server
```

Open another terminal and start a client:

```bash
make client
```

To clear stored data and start with a fresh database:

```bash
make clear
```

Refer to the project's accompanying PDF for further details.

**[View Mini-Project Documentation](IMT2023566_OS-Lab_Mini-Project/OS_Lab_Mini_Project.pdf)**

---

## Technologies and Concepts

| Category | Technologies / Concepts |
|---|---|
| Programming Language | C |
| Operating System | Linux |
| File Management | File descriptors, `open()`, `read()`, `write()`, `lseek()` |
| Process Management | `fork()`, `exec()`, `waitpid()` |
| Inter-Process Communication | Pipes, FIFO, Message Queues, Shared Memory |
| Synchronization | File Locks, Semaphores |
| Multithreading | POSIX Threads (Pthreads) |
| Networking | TCP/IP Socket Programming |
| Signal Handling | `signal()`, `sigaction()` |
| Scheduling | `nice()`, `SCHED_FIFO`, `SCHED_RR` |
| System Resources | `getrlimit()`, `setrlimit()` |

---

## Repository Structure

```text
Operating-Systems-Lab/
│
├── HOL1/
│   ├── File Management/
│   ├── Process Management/
│   └── Supporting source and test files
│
├── HOL2/
│   ├── Pipes and FIFO/
│   ├── Message Queues/
│   ├── Shared Memory/
│   ├── Semaphores/
│   ├── Socket Programming/
│   ├── Timers and Resource Limits/
│   ├── Multithreading/
│   └── Signal Handling/
│
├── IMT2023566_OS-Lab_Mini-Project/
│   ├── client.c
│   ├── server.c
│   ├── Makefile
│   ├── README.txt
│   └── OS_Lab_Mini_Project.pdf
│
├── .gitignore
├── LICENSE
└── README.md
```

---

## Notes

- The laboratory programs are organized according to their exercise numbers.
- Some exercises require multiple source files or supporting files.
- Certain programs require appropriate permissions or execution in a Linux environment.
- Socket programming exercises may require multiple terminals or machines for testing.
- Some exercises involve process creation, file locking, and synchronization; execution should be performed carefully to avoid unintended resource consumption or deadlocks.

## License

This repository is licensed under the MIT License. See the [LICENSE](LICENSE) file for details.
