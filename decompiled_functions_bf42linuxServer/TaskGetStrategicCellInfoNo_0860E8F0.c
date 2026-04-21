// Original: ~TaskGetStrategicCellInfoNo
// Cleaned: TaskGetStrategicCellInfoNo
// Address: 0x0860E8F0


/* dice::bf::ai::TaskGetStrategicCellInfoNo::~TaskGetStrategicCellInfoNo() */

void __thiscall
dice::bf::ai::TaskGetStrategicCellInfoNo::~TaskGetStrategicCellInfoNo
          (TaskGetStrategicCellInfoNo *this)

{
  *(undefined ***)this = &PTR__TaskGetStrategicCellInfoNo_0870ff70;
  TaskStrategicPlayerMapSearch::~TaskStrategicPlayerMapSearch
            ((TaskStrategicPlayerMapSearch *)(this + 0x40));
  Task::~Task((Task *)this);
  operator_delete(this);
  return;
}

