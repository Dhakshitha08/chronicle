# Chronicle

Chronicle is a C++20 backend engine for **Ironhold**, an open-world survival game. It provides an interactive console for managing the in-memory world state and serves as the foundation for future persistence and query capabilities.

## Features

### Milestone 1
- Interactive console (REPL)
- Meta commands
  - `.help`
  - `.version`
  - `.status`
  - `.quit`
- Graceful handling of unknown commands
- World command placeholder

### Milestone 2
- In-memory world state
- Player entity management
- Spawn new players
- List all active players
- Input validation
  - Positive player ID
  - Username length ≤ 32 characters
  - Email length ≤ 255 characters
- Duplicate player ID detection
- Clear error messages

---

## Project Structure

```
chronicle/
├── include/
│   ├── application_state.hpp
│   ├── command.hpp
│   ├── input_buffer.hpp
│   ├── player.hpp
│   └── world_state.hpp
│
├── src/
│   ├── command.cpp
│   ├── console.cpp
│   ├── input_buffer.cpp
│   ├── main.cpp
│   └── world_state.cpp
│
├── tests/
├── Makefile
└── README.md
```

---

## Requirements

- Linux / WSL
- C++20
- g++

Example:

```bash
sudo apt install build-essential
```

---

## Build

```bash
make clean
make
```

---

## Run

```bash
./chronicle
```

---

## Supported Commands

### Meta Commands

| Command | Description |
|---------|-------------|
| `.help` | Show available commands |
| `.version` | Show Chronicle version |
| `.status` | Show world status |
| `.quit` | Exit the application |

---

### World Commands

Spawn a player

```text
SPAWN PLAYER <id> <username> <email>
```

Example

```text
SPAWN PLAYER 1 alice alice@ironhold.gg
```

List all players

```text
LIST PLAYERS
```

---

## Example Session

```text
ironhold> SPAWN PLAYER 1 alice alice@ironhold.gg
Spawned.

ironhold> SPAWN PLAYER 2 bob bob@ironhold.gg
Spawned.

ironhold> LIST PLAYERS
[1] alice <alice@ironhold.gg>
[2] bob <bob@ironhold.gg>
2 entities.

ironhold> .status
World: offline

ironhold> .quit
```

---

## Validation

The application validates:

- Player ID must be positive
- Username maximum length: 32 characters
- Email maximum length: 255 characters
- Duplicate player IDs are rejected
- Invalid commands produce descriptive error messages

---

## Technologies Used

- C++20
- STL (`vector`, `string`, `sstream`)
- GNU Make
- g++

---

## Future Milestones

- Persistent storage
- Items and NPC entities
- Query engine
- Crash recovery
- Concurrent world updates
- High-performance indexing

---

## Author

Dhakshitha S
PSG College of Technology
