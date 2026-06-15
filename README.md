# TheMovingActor_CPP
# Unreal Engine 5 C++ Gameplay Framework (From Scratch)

A lightweight, high-performance C++ Gameplay Framework built inside a 100% Blank Project in Unreal Engine 5.6. This project showcases component-based architecture, event-driven UI binding, and clean actor-to-actor communication patterns.

##  Core Technical Features

* **Custom Character Controller (C++)**: Developed a lightweight movement component utilizing engine controller matrices, decoupling player tracking from default engine templates.
* **Modular Health Component (C++)**: An isolated Actor Component responsible for generic HP management. It hooks dynamically into the engine's internal `OnTakeAnyDamage` delegate, making it fully reusable for any future AI or destructible prop.
* **Hazard & Healing Mechanics (C++)**: Custom overlapping triggers utilizing `UBoxComponent` and `USphereComponent`. Traps deal automated vector damage via `UGameplayStatics::ApplyDamage()`, while pickups heal and execute structural clamps (`FMath::Clamp`) to guarantee data integrity.
* **State & Win/Lose Conditions (C++)**: The custom `GameModeBase` acts as the authoritative match referee, automatically scanning the environment on boot to compute target collectible array structures.
* **UMG UI & Property Binding (Blueprints)**: Bridges low-level C++ math variables (`CurrentHealth`, `TotalPickupsNeeded`) with native Unreal Motion Graphics (UMG) screens for modern real-time visual output.

##  Architecture Breakdown

* **C++**: Dictates core structural logic, algorithmic evaluations, performance-critical loops, and interface signatures.
* **Blueprints**: Utilized strictly for visual styling, asset attachments (3D Static Meshes), UI rendering, and particle feedback.

##  Project Setup & Installation

1. Clone this repository.
2. Right-click `TheMovingActor.uproject` and select "Generate Visual Studio project files".
3. Open the `.sln` file and build the solution in Win64 Development Editor.
4. Launch the engine and hit Play!
