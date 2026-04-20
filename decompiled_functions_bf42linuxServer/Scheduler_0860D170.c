// Original: ~Scheduler
// Cleaned: Scheduler
// Address: 0x0860D170


/* dice::bf::ai::Scheduler::~Scheduler() */

void __thiscall dice::bf::ai::Scheduler::~Scheduler(Scheduler *this)

{
  int *piVar1;
  
  piVar1 = *(int **)this;
  if (piVar1 != (int *)0x0) {
    (**(code **)(*piVar1 + 4))(piVar1);
  }
  return;
}

