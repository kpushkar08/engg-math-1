# 📐 Engineering Mathematics I

> From-scratch C implementations of the core numerical methods and linear algebra algorithms from Engineering Mathematics I. No libraries, no shortcuts, just the math.

![Language](https://img.shields.io/badge/language-C-blue)
![Dependencies](https://img.shields.io/badge/dependencies-none-brightgreen)
![Status](https://img.shields.io/badge/status-active-success)

## ✨ Why this project?

Textbook formulas are easy to read and hard to truly understand. Writing each algorithm by hand in C shows exactly how the math turns into working code, including where it converges, where it fails, and how accurate it really is.

## 🧩 Modules

| # | Module | File | What's inside |
|---|--------|------|---------------|
| 1 | **Matrices & Linear Systems** | `01_matrices.c` | Matrix transpose, Gaussian elimination |
| 2 | **Differential Calculus & Series** | `02_calculus_series.c` | Central difference derivative, Taylor series for $\sin x$ and $e^x$ |
| 3 | **Root-Finding Methods** | `03_root_finding.c` | Bisection method, Newton-Raphson method |
| 4 | **Ordinary Differential Equations** | `04_ode_solvers.c` | Euler's method, 4th-order Runge-Kutta (RK4) |
## 🔍 Method highlights

- **Gaussian elimination**: solves $Ax = b$ by reducing to upper-triangular form, then back-substitution.
- **Central difference**: approximates $f'(x) \approx \dfrac{f(x+h) - f(x-h)}{2h}$ with $O(h^2)$ error.
- **Taylor series**: builds $\sin x$ and $e^x$ term by term so you can watch the approximation improve.
- **Bisection**: slow but guaranteed to converge when the root is bracketed.
- **Newton-Raphson**: $x_{n+1} = x_n - \dfrac{f(x_n)}{f'(x_n)}$, with quadratic convergence near the root.
- **Euler vs. RK4**: compare a simple first-order method against a fourth-order one on the same ODE to see the accuracy difference.

## 🚀 Getting started

```bash
# Clone the repository
git clone https://github.com/kpushkar08/<repo-name>.git
cd <repo-name>

# Compile any module (-lm links the math library)
gcc matrices.c -o matrices -lm
gcc calculus_series.c -o calculus_series -lm
gcc root_finding.c -o root_finding -lm
gcc ode_solvers.c -o ode_solvers -lm

# Run it
./root_finding
```

## 📁 Project structure

```
.
├── 01_matrices.c         # Matrix transpose, Gaussian elimination
├── 02_calculus_series.c  # Central difference, Taylor series (sin x, e^x)
├── 03_root_finding.c     # Bisection, Newton-Raphson
├── 04_ode_solvers.c      # Euler's method, RK4
├── LICENSE
└── README.md
```

## 🛠️ Possible extensions

- LU decomposition and partial pivoting
- Secant and false-position methods
- Runge-Kutta-Fehlberg (adaptive step size)
- Simpson's and trapezoidal integration

## Author

**Pushkar Kumar** — B.Tech Computer Science & Engineering  
[![GitHub](https://img.shields.io/badge/GitHub-@kpushkar08-181717?style=flat-square&logo=github)](https://github.com/kpushkar08)
[![Portfolio](https://img.shields.io/badge/Portfolio-kpushkar.netlify.app-0EA5E9?style=flat-square)](https://kpushkar.netlify.app)

## 📄 License

Released under the [MIT License](LICENSE).
