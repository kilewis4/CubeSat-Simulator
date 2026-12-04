# CubeSat Simulator

cubesat-simulator/
│
├── CMakeLists.txt
├── README.md
├── .gitignore
│
├── include/
│   ├── math/
│   │   ├── Vector3.hpp
│   │   ├── Matrix3.hpp
│   │   └── Quaternion.hpp
│   │
│   ├── physics/
│   │   ├── RigidBody.hpp
│   │   └── AttitudeDynamics.hpp
│   │
│   └── simulation/
│       ├── Simulation.hpp
│       └── SimulationConfig.hpp
│
├── src/
│   ├── main.cpp
│   │
│   ├── math/
│   │   ├── Vector3.cpp
│   │   ├── Matrix3.cpp
│   │   └── Quaternion.cpp
│   │
│   ├── physics/
│   │   ├── RigidBody.cpp
│   │   └── AttitudeDynamics.cpp
│   │
│   └── simulation/
│       └── Simulation.cpp
│
├── tests/
│   ├── test_vector3.cpp
│   ├── test_matrix3.cpp
│   ├── test_quaternion.cpp
│   └── test_dynamics.cpp
│
└── visualization/
    └── [added later]
