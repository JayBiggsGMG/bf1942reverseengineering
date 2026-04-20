// Original: ~Task
// Cleaned: Task
// Address: 0x086121B0


/* dice::bf::ai::Task::~Task() */

void __thiscall dice::bf::ai::Task::~Task(Task *this)

{
  *(undefined ***)this = &PTR__Task_08710058;
  if (*(Scheduler **)(this + 0x10) != (Scheduler *)0x0) {
    Scheduler::removeTask(*(Scheduler **)(this + 0x10),this);
  }
  operator_delete(this);
  return;
}

