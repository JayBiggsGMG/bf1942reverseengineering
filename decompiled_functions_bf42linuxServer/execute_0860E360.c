// Original: execute
// Cleaned: execute
// Address: 0x0860E360


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* dice::bf::ai::TaskStrategicSearch::execute() */

void __thiscall dice::bf::ai::TaskStrategicSearch::execute(TaskStrategicSearch *this)

{
  int iVar1;
  int iVar2;
  
  iVar1 = *(int *)(this + 0x2c4);
  if (iVar1 == 1) {
    if (*(int *)(this + 0x2b0) == -1) goto LAB_0860e440;
    if (*(int *)(this + 0x2b4) != -1) goto LAB_0860e462;
    iVar2 = -1;
    if (_DAT_08686a04 < *(float *)(this + 0x2c8)) {
      *(undefined4 *)(this + 0x2b4) = 0;
      iVar2 = 0;
    }
  }
  else {
    if (1 < iVar1) {
      if (iVar1 != 2) {
        return;
      }
      if (*(int *)(this + 0x2b4) != -1) {
        *(undefined4 *)(this + 0x34) = *(undefined4 *)(this + 0x2b0);
        *(int *)(this + 0x40) = *(int *)(this + 0x2b4);
        AStarStrategicSearch::init
                  ((AStarStrategicSearch *)(this + 0x264),*(EVP_PKEY_CTX **)(this + 0x48));
        TaskAStarStrategicSearch::init
                  ((TaskAStarStrategicSearch *)(this + 0x4c),(EVP_PKEY_CTX *)(this + 0x264));
        Task::scheduleTask((Task *)this,(double)ZEXT48((TaskAStarStrategicSearch *)(this + 0x4c)),
                           false);
        return;
      }
LAB_0860e440:
      **(undefined4 **)(this + 0x2b8) = 0xffffffff;
      return;
    }
    if (iVar1 != 0) {
      return;
    }
    iVar2 = *(int *)(this + 0x2b0);
  }
  if (iVar2 == -1) {
    TaskGetStrategicCellInfoNo::init
              ((TaskGetStrategicCellInfoNo *)(this + 0x94),*(EVP_PKEY_CTX **)(this + 0x48));
    Task::scheduleTask((Task *)this,(double)ZEXT48((TaskGetStrategicCellInfoNo *)(this + 0x94)),
                       false);
    iVar1 = *(int *)(this + 0x2c4);
  }
LAB_0860e462:
  *(int *)(this + 0x2c4) = iVar1 + 1;
  Task::rescheduleThisTask((Task *)this,0.0);
  return;
}

