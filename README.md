# Project Template
This project serves as a template for new projects.

## Naming Conventions

### Package
- Use **lowercase letters with underscores** (`snake_case`).
- Must follow ROS package naming rules: `[a-z][a-z0-9_]*`.
- The name should describe the **robot, domain, or functionality**, not implementation details.

Examples:
- `go2_lowlevel_ros`
- `legged_wbc`
- `state_estimator`

---

### Source Files (`.cpp / .h`)
- Use **lowercase snake_case**.
- File name should match the primary class or module it contains.

Examples:
- `dapc_controller.h`
- `dapc_controller.cpp`
- `legged_model.h`

---

### Name Space
- The primary namespace for a package should be **the same as the package name**.
- Closing braces must be commented.
- Do not use using namespace ...; in header files.
- using namespace ...; is allowed in .cpp files, but keep it local and minimal.

---

### Classes
- Use **PascalCase (UpperCamelCase)**.
- Class names should be **nouns** and clearly describe the responsibility.

Examples:
- `DapcController`
- `LeggedModel`
- `Go2LowLevelNode`

---

### Functions
- Use **camelCase (lowerCamelCase)**.
- Function names should be **verbs**.
- Boolean functions should start with `is`, `has`, `can`, or `use`.

Examples:
- `computeTorques()`
- `updateState()`
- `isInitialized()`

---

### Variables
- Use **lowercase snake_case**.
- Member variables must end with a **trailing underscore (`_`)**.
- Constants should use `kCamelCase`.

Examples:
- Local variables: `joint_pos`, `foot_force`
- Member variables: `dt_`, `num_legs_`
- Constants: `kNumLegs`, `kGravity`

---

## Include Order Convention

### Required Include Order

C++ source files (`.cpp`) must include headers in the following order:

1. **The corresponding header of this `.cpp` file**
2. **C++ standard library headers**
3. **Third-party libraries** (e.g., Eigen, ROS, Unitree SDK)
4. **Other headers from the same package**
5. **Headers from other internal packages**

### Example

```cpp
// 1. Corresponding header (must be first)
#include "project_template/template_class.h"

// 2. C++ standard library
#include <iostream>
#include <vector>
#include <memory>

// 3. Third-party libraries
#include <Eigen/Dense>
#include <rclcpp/rclcpp.hpp>

// 4. Other headers from this package
#include "project_template/math_utils.h"

// 5. Headers from other internal packages
#include "legged_model/legged_model.h"