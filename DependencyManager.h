//
// Created by Colin Tugend on 12/22/25.
//

#ifndef DEPENDENCYMANAGEMENT_DEPENDENCYMANAGER_H
#define DEPENDENCYMANAGEMENT_DEPENDENCYMANAGER_H

#endif //DEPENDENCYMANAGEMENT_DEPENDENCYMANAGER_H

// Dependency manager will be the struct responsible for containing the batch of information to be processed
typedef struct Task {
    char* name; // Unique identifier for a task
    struct Task** successors; // Identifies and stores references to all nodes it is related to
    struct Task** predecessors; // A node can have multiple nexts, is this the correct implementation?
} Task;