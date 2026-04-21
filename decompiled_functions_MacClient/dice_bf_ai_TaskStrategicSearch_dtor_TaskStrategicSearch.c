/*
 * Program: Battlefield 1942
 * Function: dice::bf::ai::TaskStrategicSearch::~TaskStrategicSearch
 * Entry: 00654200
 * Naming: semantic
 */


/* dice::bf::ai::TaskStrategicSearch::~TaskStrategicSearch() */

void __thiscall dice::bf::ai::TaskStrategicSearch::~TaskStrategicSearch(TaskStrategicSearch *this)

{
  *(undefined ***)this = &PTR__TaskStrategicSearch_009427b0;
  *(undefined ***)(this + 0x264) = &PTR__AStarType_009723ac;
  TaskGetStrategicCellInfoNo::~TaskGetStrategicCellInfoNo
            ((TaskGetStrategicCellInfoNo *)(this + 0x94));
  TaskAStarStrategicSearch::~TaskAStarStrategicSearch((TaskAStarStrategicSearch *)(this + 0x4c));
  Task::~Task((Task *)this);
  operator_delete(this);
  return;
}


