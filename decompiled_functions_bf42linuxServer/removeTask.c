// Original: removeTask
// Cleaned: removeTask
// Address: 0x0860D4A0


/* dice::bf::ai::Scheduler::removeTask(dice::bf::ai::Task*) */

undefined1 __thiscall dice::bf::ai::Scheduler::removeTask(Scheduler *this,Task *param_1)

{
  undefined1 uVar1;
  
  uVar1 = removeTaskRecursive(this,*(Task **)this,param_1,false);
  return uVar1;
}

