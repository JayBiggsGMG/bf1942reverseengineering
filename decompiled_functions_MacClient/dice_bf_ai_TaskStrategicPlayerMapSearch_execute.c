/*
 * Program: Battlefield 1942
 * Function: dice::bf::ai::TaskStrategicPlayerMapSearch::execute
 * Entry: 00653858
 * Naming: semantic
 */


/* dice::bf::ai::TaskStrategicPlayerMapSearch::execute() */

void __thiscall
dice::bf::ai::TaskStrategicPlayerMapSearch::execute(TaskStrategicPlayerMapSearch *this)

{
  AStarLocalSearch::initStrategic
            ((AStarLocalSearch *)(this + 0x94),*(Vehicle **)(this + 0x48),(MapPos *)(this + 0x30),
             (MapPos *)(this + 0x3c),(MapPos *)(this + 0x160),(MapPos *)(this + 0x16c));
  TaskAStarStrategicSearch::init
            ((TaskAStarStrategicSearch *)(this + 0x4c),(AStarType *)(this + 0x94),
             *(MapPos **)(this + 0x158),*(int *)(this + 0x15c),*(int **)(this + 0x154),(int *)0x0);
  Task::scheduleTask(0.0,(longlong)(int)this,(longlong)(int)this + 0x4c);
  return;
}


