// Original: scheduleTask
// Cleaned: scheduleTask
// Address: 0x0860D320


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* dice::bf::ai::Scheduler::scheduleTask(dice::bf::ai::Task*, double, bool) */

undefined4 __thiscall
dice::bf::ai::Scheduler::scheduleTask(Scheduler *this,Task *param_1,double param_2,bool param_3)

{
  bool bVar1;
  
  if ((byte)(param_2 < _DAT_086795b8 |
             (byte)((ushort)((ushort)(NAN(param_2) || NAN(_DAT_086795b8)) << 10) >> 8) |
            (byte)((ushort)((ushort)(param_2 == _DAT_086795b8) << 0xe) >> 8)) == 0x40) {
    *(undefined4 *)(param_1 + 0x20) = 0;
    *(undefined4 *)(param_1 + 0x24) = 0;
    param_1[0x28] = (Task)0x1;
  }
  else {
    *(double *)(param_1 + 0x20) = param_2;
    param_1[0x28] = (Task)0x0;
  }
  *(Scheduler **)(param_1 + 0x10) = this;
  param_1[0x29] = (Task)0x0;
  bVar1 = false;
  if ((param_3) || (*(int *)(this + 0x18) == 0)) {
    bVar1 = true;
  }
  insertTask(this,param_1,bVar1);
  *(Task **)(this + 0x18) = param_1;
  return 1;
}

