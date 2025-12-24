# DependencyManagement
Analyzing dependency management modeled as a Directed Acyclic Graph(DAG). 
This program aims to demonstrate how nodes can be arranged in a DAG to model how dependency management can be handled using algorithms and logic.

# What's the point?
Dependency Management is found in the code compilation process. When compiling multiple files together, it may be the case that some of the files depend on others. In order to make sure each file's dependents exist and are compiled in the right order, a DAG and logic can be used to create a well understood solution supported by concepts like Graph Theory and recursion.

# Code Style
When writing this program, I want to prioritize readability and testing. As a junior software developer: I want to make sure I use clear commenting, I want my intentions to be clear as to reveal a misunderstanding I have or communicate the reason a decision was made and why; I want to prioritize white/black box testing in order to be clear about the intended functionality enacted by a logical block.

# Requirements
The DependencyManagement project will satisfy the following requirements:
  - The program will be able to determine if the dependency tree is able to be fully resolved (Not Un-ambiguous)
    - If all nodes of the tree follow the rules of a DAG and there is a set start and finish node, the dependency tree is resolvable.
  - The program will be able to determine which tasks pre-ceed a given task (Good)
  - The program will be able to print out task information as tasks are visited (Good)
  - The program will be able to determine issues with tree structure i.e. no start/end node, cycles detected, etc. (Good)
