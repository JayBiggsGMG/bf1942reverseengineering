/*
 * Program: Battlefield 1942
 * Function: dice::bf::ai::Task::scheduleTask
 * Entry: 00656944
 * Naming: semantic
 */


/* dice::bf::ai::Task::scheduleTask(dice::bf::ai::Task*, double, __bool8) */

void dice::bf::ai::Task::scheduleTask(int param_1)

{
  Scheduler::scheduleTask(*(undefined4 *)(param_1 + 0x10));
  return;
}


