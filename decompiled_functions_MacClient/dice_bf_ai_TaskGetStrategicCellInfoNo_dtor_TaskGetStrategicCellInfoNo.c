/*
 * Program: Battlefield 1942
 * Function: dice::bf::ai::TaskGetStrategicCellInfoNo::~TaskGetStrategicCellInfoNo
 * Entry: 00654158
 * Naming: semantic
 */


/* dice::bf::ai::TaskGetStrategicCellInfoNo::~TaskGetStrategicCellInfoNo() */

void __thiscall
dice::bf::ai::TaskGetStrategicCellInfoNo::~TaskGetStrategicCellInfoNo
          (TaskGetStrategicCellInfoNo *this)

{
  *(undefined ***)this = &PTR__TaskGetStrategicCellInfoNo_009427cc;
  TaskStrategicPlayerMapSearch::~TaskStrategicPlayerMapSearch
            ((TaskStrategicPlayerMapSearch *)(this + 0x40));
  Task::~Task((Task *)this);
  return;
}


