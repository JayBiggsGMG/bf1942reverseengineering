/*
 * Program: Battlefield 1942
 * Function: dice::bf::ai::Task::~Task
 * Entry: 006568cc
 * Naming: semantic
 */


/* dice::bf::ai::Task::~Task() */

void __thiscall dice::bf::ai::Task::~Task(Task *this)

{
  *(undefined ***)this = &PTR__Task_00942858;
  if (*(Scheduler **)(this + 0x10) != (Scheduler *)0x0) {
    Scheduler::removeTask(*(Scheduler **)(this + 0x10),this);
  }
  return;
}


