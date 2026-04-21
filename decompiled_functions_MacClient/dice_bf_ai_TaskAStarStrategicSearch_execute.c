/*
 * Program: Battlefield 1942
 * Function: dice::bf::ai::TaskAStarStrategicSearch::execute
 * Entry: 00653528
 * Naming: semantic
 */


/* dice::bf::ai::TaskAStarStrategicSearch::execute() */

void __thiscall dice::bf::ai::TaskAStarStrategicSearch::execute(TaskAStarStrategicSearch *this)

{
  char cVar2;
  undefined4 uVar1;
  TaskAStarStrategicSearch local_20 [8];
  undefined8 local_18 [3];
  
  local_18[0] = Scheduler::getFrameTimeLeft(*(Scheduler **)(this + 0x10));
  if ((DAT_00a952b0 == (TaskAStarStrategicSearch *)0x0) || (DAT_00a952b0 == this)) {
    DAT_00a952b0 = this;
    cVar2 = AStar::performSearch
                      ((AStar *)&AStar::Strategic,*(undefined4 *)(this + 0x34),this[0x30],local_20,
                       local_18);
    this[0x30] = local_20[0];
    if (local_20[0] == (TaskAStarStrategicSearch)0x0) {
      if (cVar2 == '\0') {
        **(undefined4 **)(this + 0x38) = 0xffffffff;
      }
      else if (*(int *)(this + 0x44) < 1) {
        **(undefined4 **)(this + 0x38) = 0;
      }
      else {
        uVar1 = AStar::makePath((AStar *)&AStar::Strategic,*(MapPos **)(this + 0x3c),
                                *(int *)(this + 0x44),*(int **)(this + 0x40));
        **(undefined4 **)(this + 0x38) = uVar1;
      }
      DAT_00a952b0 = (TaskAStarStrategicSearch *)0x0;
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


