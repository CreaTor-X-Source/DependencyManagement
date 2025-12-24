//
// Created by Colin Tugend on 12/22/25.
//
#include "../DependencyManager.h"
#include <assert.h>
#include <stddef.h>
#include <stdlib.h>

#define true = 1;
#define false 0;

Task* buildDependencyList(Task* task) {
    // The head of the list should be returned last
    // Base Case
    if (task->successors == NULL) {
        return task;
    }

}

// This method tests whether there are cycles in the graph.
// RETURNS: true or false
int cyclesDetected(Task tasks[], int count) {
    // This method detects cycles by iterating through each task and expanding their dependency list.
    // If a task appears twice in the dependency list then there is a cycle.
    for (int i = 0; i < count; i++) {
        Task task = tasks[i];
        Task dependencyList[100]; // Default assumes one node won't have more than 100 dependents
        dependencyList[i] = task;




    }

}

// This method tests whether dependencies exist within the graph that are not present during creation
// RETURNS: true or false
int invalidDependencies(Task tasks[], int count) {

}

// This methods tests that there is a start and end node present in the array of created nodes
// RETURNS: true or false
int invalidStartEndNodes(Task tasks[], int count) {

}

int Test() {
    return 0;
}