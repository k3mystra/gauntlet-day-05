# When NOT to use a pattern

## Singleton, refuse when: Sharing SceneManager to other systems in a game engine
Instead: Dependency Injection; 'inject' into the function/class that needs it (through constructor)
Testability cost: A singleton SceneManager will have its settings/configuration/state carried over across tests, making it hard to test with a clean initial state of SceneManager

## Factory, refuse when: Instantiating multiple Items with wildly different methods that is not behind a virtual method in an Item class
Instead: Multiple loops/arrays of closely related Items (or even for each individual item classes), ECS-style
Testability cost: You will have a lot of tests testing the same instantiating loops with multiple item classes, instead of a few tests testing their own instantiating loops based on the Item type
