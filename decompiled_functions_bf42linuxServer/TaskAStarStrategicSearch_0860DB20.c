// Original: ~TaskAStarStrategicSearch
// Cleaned: TaskAStarStrategicSearch
// Address: 0x0860DB20


/* dice::bf::ai::TaskAStarStrategicSearch::~TaskAStarStrategicSearch() */

void __thiscall
dice::bf::ai::TaskAStarStrategicSearch::~TaskAStarStrategicSearch(TaskAStarStrategicSearch *this)

{
  bool bVar1;
  
  bVar1 = firstStrategicTask == this;
  *(undefined ***)this = &PTR__TaskAStarStrategicSearch_0870ffd0;
  if (bVar1) {
    firstStrategicTask = (TaskAStarStrategicSearch *)0x0;
  }
  Task::~Task((Task *)this);
  operator_delete(this);
  return;
}

