// Original: execute
// Cleaned: execute
// Address: 0x0860D9C0


/* dice::bf::ai::TaskAStarStrategicSearch::execute() */

void __thiscall dice::bf::ai::TaskAStarStrategicSearch::execute(TaskAStarStrategicSearch *this)

{
  char cVar1;
  undefined4 uVar2;
  longdouble lVar3;
  TaskAStarStrategicSearch local_15;
  double local_14;
  
  lVar3 = (longdouble)Scheduler::getFrameTimeLeft(*(Scheduler **)(this + 0x10));
  local_14 = (double)lVar3;
  if ((firstStrategicTask == (TaskAStarStrategicSearch *)0x0) || (firstStrategicTask == this)) {
    firstStrategicTask = this;
    cVar1 = AStar::performSearch
                      ((AStar *)AStar::Strategic,*(AStarType **)(this + 0x34),(bool)this[0x30],
                       (bool *)&local_15,&local_14);
    this[0x30] = local_15;
    if (local_15 == (TaskAStarStrategicSearch)0x0) {
      if (cVar1 == '\0') {
        **(undefined4 **)(this + 0x38) = 0xffffffff;
      }
      else if (*(int *)(this + 0x44) < 1) {
        **(undefined4 **)(this + 0x38) = 0;
      }
      else {
        uVar2 = AStar::makePath((AStar *)AStar::Strategic,*(MapPos **)(this + 0x3c),
                                *(int *)(this + 0x44),*(int **)(this + 0x40));
        **(undefined4 **)(this + 0x38) = uVar2;
      }
      firstStrategicTask = (TaskAStarStrategicSearch *)0x0;
    }
    else {
      *(undefined4 *)(this + 0x2c) = 1;
      Task::rescheduleThisTask((Task *)this,0.0);
    }
  }
  else {
    Task::rescheduleThisTask((Task *)this,0.0);
  }
  return;
}

