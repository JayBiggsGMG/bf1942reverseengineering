/*
 * Program: Battlefield 1942
 * Function: dice::bf::ai::Scheduler::insertTask
 * Entry: 006531ac
 * Naming: semantic
 */


/* dice::bf::ai::Scheduler::insertTask(dice::bf::ai::Task*, __bool8) */

void __thiscall dice::bf::ai::Scheduler::insertTask(Scheduler *this,int param_1,char param_3)

{
  *(undefined4 *)(param_1 + 0x14) = 0;
  *(undefined4 *)(param_1 + 0x18) = 0;
  *(undefined4 *)(param_1 + 0x1c) = 0;
  if (param_3 != '\0') {
    *(double *)(param_1 + 4) = *(double *)(*(int *)(this + 0x14) + 4) + *(double *)(param_1 + 0x20);
    *(undefined4 *)(param_1 + 0x18) = *(undefined4 *)(*(int *)(this + 0x14) + 0x1c);
    *(int *)(*(int *)(this + 0x14) + 0x1c) = param_1;
    return;
  }
  *(int *)(*(int *)(this + 0x18) + 0x14) = param_1;
  return;
}


