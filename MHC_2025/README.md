
# 🧩 Single Command to Compile & Run the Only C++ File in a Folder

Simplify your workflow — just type one command to automatically detect, compile, and run the only `.cpp` file in your current directory.

----------

## ⚙️ Setup Alias

Add the following line to your shell config file (e.g., `~/.zshrc` or `~/.bashrc`):

```bash
alias rr='file=$(ls *.cpp | head -n 1) && clang++ -std=c++17 -O2 "$file" -o a.out && ./a.out'

```

Then reload your shell:

```bash
source ~/.zshrc   # or ~/.bashrc

```

----------

## ▶️ Usage

When you're in a folder with a single `.cpp` file, just run:

```bash
rr

```

It will:

1.  Pick up the first `.cpp` file in the directory
    
2.  Compile it with `clang++` using C++17 and optimization level `-O2`
    
3.  Run the compiled executable immediately
    

----------

## 💡 Example

If your folder contains:

```
solution.cpp

```

Just type:

```bash
rr

```

You’ll see the compiled output instantly.

----------

## 🧠 Notes

-   Works best in directories with **only one `.cpp` file**.
    
-   If there are multiple `.cpp` files, only the **first** one (alphabetically) will be picked.
    
-   You can modify the alias to use `g++` instead of `clang++` if you prefer.
    

----------
