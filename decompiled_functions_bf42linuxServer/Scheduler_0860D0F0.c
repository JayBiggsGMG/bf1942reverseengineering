// Original: Scheduler
// Cleaned: Scheduler
// Address: 0x0860D0F0


/* dice::bf::ai::Scheduler::Scheduler() */

void __thiscall dice::bf::ai::Scheduler::Scheduler(Scheduler *this)

{
  Task *this_00;
  
  *(undefined4 *)(this + 4) = 0;
  *(undefined4 *)(this + 8) = 0;
  *(undefined4 *)(this + 0xc) = 0x47ae147b;
  *(undefined4 *)(this + 0x10) = 0x3f847ae1;
  *(undefined4 *)(this + 0x14) = 0;
  *(undefined4 *)(this + 0x18) = 0;
  this_00 = operator_new(0x30);
  Task::Task(this_00);
  *(Task **)this = this_00;
  *(Scheduler **)(this_00 + 0x10) = this;
  return;
}

