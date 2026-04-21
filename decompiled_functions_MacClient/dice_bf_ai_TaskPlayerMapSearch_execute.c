/*
 * Program: Battlefield 1942
 * Function: dice::bf::ai::TaskPlayerMapSearch::execute
 * Entry: 00653704
 * Naming: semantic
 */


/* dice::bf::ai::TaskPlayerMapSearch::execute() */

void __thiscall dice::bf::ai::TaskPlayerMapSearch::execute(TaskPlayerMapSearch *this)

{
  AStarLocalSearch::initNormal
            ((AStarLocalSearch *)(this + 0x94),*(Vehicle **)(this + 0x48),(MapPos *)(this + 0x30),
             (MapPos *)(this + 0x3c),*(float *)(this + 0x164),-1.0);
  AStarLocalSearch::initSearchBox
            ((AStarLocalSearch *)(this + 0x94),*(Vehicle **)(this + 0x48),(MapPos *)(this + 0x30),
             (MapPos *)(this + 0x3c));
  TaskAStarLocalSearch::init
            ((TaskAStarLocalSearch *)(this + 0x4c),(AStarType *)(this + 0x94),
             *(MapPos **)(this + 0x158),*(int *)(this + 0x160),*(int **)(this + 0x154),(int *)0x0);
  Task::scheduleTask(0.0,(longlong)(int)this,(longlong)(int)this + 0x4c);
  return;
}


