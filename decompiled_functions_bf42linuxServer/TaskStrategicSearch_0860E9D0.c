// Original: ~TaskStrategicSearch
// Cleaned: TaskStrategicSearch
// Address: 0x0860E9D0


/* dice::bf::ai::TaskStrategicSearch::~TaskStrategicSearch() */

void __thiscall dice::bf::ai::TaskStrategicSearch::~TaskStrategicSearch(TaskStrategicSearch *this)

{
  *(undefined ***)this = &PTR__TaskStrategicSearch_0870ff50;
  *(undefined ***)(this + 0x264) = &PTR__AStarType_086fcdc8;
  TaskGetStrategicCellInfoNo::~TaskGetStrategicCellInfoNo
            ((TaskGetStrategicCellInfoNo *)(this + 0x94));
  TaskAStarStrategicSearch::~TaskAStarStrategicSearch((TaskAStarStrategicSearch *)(this + 0x4c));
  Task::~Task((Task *)this);
  operator_delete(this);
  return;
}

