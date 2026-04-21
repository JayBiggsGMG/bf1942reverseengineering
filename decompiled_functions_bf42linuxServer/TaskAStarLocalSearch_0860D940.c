// Original: ~TaskAStarLocalSearch
// Cleaned: TaskAStarLocalSearch
// Address: 0x0860D940


/* dice::bf::ai::TaskAStarLocalSearch::~TaskAStarLocalSearch() */

void __thiscall
dice::bf::ai::TaskAStarLocalSearch::~TaskAStarLocalSearch(TaskAStarLocalSearch *this)

{
  bool bVar1;
  
  bVar1 = firstLocalTask == this;
  *(undefined ***)this = &PTR__TaskAStarLocalSearch_0870fff0;
  if (bVar1) {
    firstLocalTask = (TaskAStarLocalSearch *)0x0;
  }
  Task::~Task((Task *)this);
  operator_delete(this);
  return;
}

