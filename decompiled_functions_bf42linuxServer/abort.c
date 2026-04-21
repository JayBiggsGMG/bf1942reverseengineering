// Original: abort
// Cleaned: abort
// Address: 0x086121F0


/* dice::bf::ai::Task::abort() */

void __thiscall dice::bf::ai::Task::abort(Task *this)

{
  if (*(int *)(this + 0x10) != 0) {
    Scheduler::removeTask(*(Scheduler **)(this + 0x10),this);
  }
  return;
}

