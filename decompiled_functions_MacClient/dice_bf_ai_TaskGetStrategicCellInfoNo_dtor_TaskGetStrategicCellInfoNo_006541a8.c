/*
 * Program: Battlefield 1942
 * Function: dice::bf::ai::TaskGetStrategicCellInfoNo::~TaskGetStrategicCellInfoNo
 * Entry: 006541a8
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
  operator_delete(this);
  return;
}


