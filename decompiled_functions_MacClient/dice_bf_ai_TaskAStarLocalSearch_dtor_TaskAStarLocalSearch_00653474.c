/*
 * Program: Battlefield 1942
 * Function: dice::bf::ai::TaskAStarLocalSearch::~TaskAStarLocalSearch
 * Entry: 00653474
 * Naming: semantic
 */


/* dice::bf::ai::TaskAStarLocalSearch::~TaskAStarLocalSearch() */

void __thiscall
dice::bf::ai::TaskAStarLocalSearch::~TaskAStarLocalSearch(TaskAStarLocalSearch *this)

{
  *(undefined ***)this = &PTR__TaskAStarLocalSearch_0094283c;
  if (DAT_00a952b4 == this) {
    DAT_00a952b4 = (TaskAStarLocalSearch *)0x0;
  }
  Task::~Task((Task *)this);
  operator_delete(this);
  return;
}


