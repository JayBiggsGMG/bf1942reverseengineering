/*
 * Program: Battlefield 1942
 * Function: dice::bf::ai::TaskStrategicSearch::execute
 * Entry: 00653d48
 * Naming: semantic
 */


/* dice::bf::ai::TaskStrategicSearch::execute() */

void __thiscall dice::bf::ai::TaskStrategicSearch::execute(TaskStrategicSearch *this)

{
  int iVar1;
  longlong lVar2;
  MapPos *in_r7;
  
  lVar2 = (longlong)(int)this;
  iVar1 = *(int *)(this + 0x2c4);
  if (iVar1 == 1) {
    if (*(int *)(this + 0x2b0) == -1) {
      **(undefined4 **)(this + 0x2b8) = 0xffffffff;
    }
    else {
      if ((*(int *)(this + 0x2b4) == -1) && (64.0 < *(float *)(this + 0x2c8))) {
        *(undefined4 *)(this + 0x2b4) = 0;
      }
      if (*(int *)(this + 0x2b4) == -1) {
        TaskGetStrategicCellInfoNo::init
                  ((Vehicle *)(this + 0x94),*(MapPos **)(this + 0x48),*(float *)(this + 0x2c8),
                   (int *)(this + 0x3c));
        Task::scheduleTask(0.0,lVar2,lVar2 + 0x94);
      }
      *(int *)(this + 0x2c4) = *(int *)(this + 0x2c4) + 1;
      Task::rescheduleThisTask((Task *)this,0.0);
    }
  }
  else if (iVar1 < 1) {
    if (-1 < iVar1) {
      if (*(int *)(this + 0x2b0) == -1) {
        TaskGetStrategicCellInfoNo::init
                  ((Vehicle *)(this + 0x94),*(MapPos **)(this + 0x48),0.0,(int *)(this + 0x30));
        Task::scheduleTask(0.0,lVar2,lVar2 + 0x94);
      }
      *(int *)(this + 0x2c4) = *(int *)(this + 0x2c4) + 1;
      Task::rescheduleThisTask((Task *)this,0.0);
    }
  }
  else if (iVar1 < 3) {
    if (*(int *)(this + 0x2b4) == -1) {
      **(undefined4 **)(this + 0x2b8) = 0xffffffff;
    }
    else {
      *(undefined4 *)(this + 0x34) = *(undefined4 *)(this + 0x2b0);
      *(undefined4 *)(this + 0x40) = *(undefined4 *)(this + 0x2b4);
      AStarStrategicSearch::init
                ((Vehicle *)(this + 0x264),*(MapPos **)(this + 0x48),(MapPos *)(this + 0x30),
                 *(float *)(this + 0x2c8),(MapPos *)(this + 0x3c),in_r7);
      TaskAStarStrategicSearch::init
                ((TaskAStarStrategicSearch *)(this + 0x4c),(AStarType *)(this + 0x264),
                 *(MapPos **)(this + 700),*(int *)(this + 0x2c0),*(int **)(this + 0x2b8),(int *)0x0)
      ;
      Task::scheduleTask(0.0,lVar2,lVar2 + 0x4c);
    }
  }
  return;
}


