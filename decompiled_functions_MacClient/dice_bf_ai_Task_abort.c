/*
 * Program: Battlefield 1942
 * Function: dice::bf::ai::Task::abort
 * Entry: 00656914
 * Naming: semantic
 */


/* dice::bf::ai::Task::abort() */

void __thiscall dice::bf::ai::Task::abort(Task *this)

{
  if (*(Scheduler **)(this + 0x10) != (Scheduler *)0x0) {
    Scheduler::removeTask(*(Scheduler **)(this + 0x10),this);
  }
  return;
}


