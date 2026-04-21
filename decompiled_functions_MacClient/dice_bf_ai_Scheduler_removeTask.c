/*
 * Program: Battlefield 1942
 * Function: dice::bf::ai::Scheduler::removeTask
 * Entry: 0065306c
 * Naming: semantic
 */


/* dice::bf::ai::Scheduler::removeTask(dice::bf::ai::Task*) */

void __thiscall dice::bf::ai::Scheduler::removeTask(Scheduler *this,Task *param_1)

{
  removeTaskRecursive(this,*(undefined4 *)this,param_1,0);
  return;
}


