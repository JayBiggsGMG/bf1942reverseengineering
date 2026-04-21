/*
 * Program: Battlefield 1942
 * Function: dice::bf::ai::Task::rescheduleThisTask
 * Entry: 0065696c
 * Naming: semantic
 */


/* dice::bf::ai::Task::rescheduleThisTask(double) */

void __thiscall dice::bf::ai::Task::rescheduleThisTask(Task *this,double param_1)

{
  if (param_1 == -1.0) {
    *(double *)(this + 0x20) = 0.0;
    this[0x28] = (Task)0x1;
  }
  else {
    *(double *)(this + 0x20) = param_1;
    this[0x28] = (Task)0x0;
  }
  this[0x29] = (Task)0x0;
  return;
}


