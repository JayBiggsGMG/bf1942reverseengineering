/*
 * Program: Battlefield 1942
 * Function: dice::bf::ai::TaskAStarStrategicSearch::~TaskAStarStrategicSearch
 * Entry: 0065369c
 * Naming: semantic
 */


/* dice::bf::ai::TaskAStarStrategicSearch::~TaskAStarStrategicSearch() */

void __thiscall
dice::bf::ai::TaskAStarStrategicSearch::~TaskAStarStrategicSearch(TaskAStarStrategicSearch *this)

{
  *(undefined ***)this = &PTR__TaskAStarStrategicSearch_00942820;
  if (DAT_00a952b0 == this) {
    DAT_00a952b0 = (TaskAStarStrategicSearch *)0x0;
  }
  Task::~Task((Task *)this);
  operator_delete(this);
  return;
}


