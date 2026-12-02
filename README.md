# Smart Campus Lost and Found System

A console-based mini project written in **C** to help students and staff record and search for lost or found items on campus.

## Features implemented

- Add an item with its name, location and status (Lost/Found)
- View all recorded items
- Search for items by exact name
- Store up to 50 items during a program session

> **Scope:** Matching lost reports to found reports, ownership verification and claim/return processing are proposed extensions, **not** implemented in this version. Records are stored in memory and disappear when the program closes.

## C concepts used

Structures, arrays, pointers, loops, `fgets()`, `strcmp()` and `strcspn()`.

## Run locally

Requires a C compiler such as GCC.

```bash
gcc main.c -o lost-found
./lost-found
```

On Windows, run `lost-found.exe` after compiling.

## Sample menu

```text
--- SMART CAMPUS LOST & FOUND ---
1. Add Item
2. View Items
3. Search Item
4. Exit
```

## Example

```text
Enter your choice: 1
Enter item name: Water Bottle
Enter found/lost location: Library
Enter status (Lost/Found): Found
Item details added successfully!
```

## Documentation

See `Project-Report.pdf` for the full mini-project report.

## Future improvements

- Match similar lost and found items
- Claim and return workflows
- Persistent file or database storage
- User authentication and ownership verification

## Academic project

Experiment 19 — Mini Project, Department of Artificial Intelligence and Data Science, Panimalar Engineering College.
