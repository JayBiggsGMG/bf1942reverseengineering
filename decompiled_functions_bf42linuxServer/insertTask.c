// Original: insertTask
// Cleaned: insertTask
// Address: 0x0860D590


/* dice::bf::ai::Scheduler::insertTask(dice::bf::ai::Task*, bool) */

void __thiscall dice::bf::ai::Scheduler::insertTask(Scheduler *this,Task *param_1,bool param_2)

{
  *(undefined4 *)(param_1 + 0x14) = 0;
  *(undefined4 *)(param_1 + 0x18) = 0;
  *(undefined4 *)(param_1 + 0x1c) = 0;
  if (param_2) {
    *(double *)(param_1 + 4) = *(double *)(param_1 + 0x20) + *(double *)(*(int *)(this + 0x14) + 4);
    *(undefined4 *)(param_1 + 0x18) = *(undefined4 *)(*(int *)(this + 0x14) + 0x1c);
    *(Task **)(*(int *)(this + 0x14) + 0x1c) = param_1;
  }
  else {
    *(Task **)(*(int *)(this + 0x18) + 0x14) = param_1;
  }
  return;
}

