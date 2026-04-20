// Original: rescheduleThisTask
// Cleaned: rescheduleThisTask
// Address: 0x08612250


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* dice::bf::ai::Task::rescheduleThisTask(double) */

void __thiscall dice::bf::ai::Task::rescheduleThisTask(Task *this,double param_1)

{
  if ((byte)(param_1 < _DAT_086795b8 |
             (byte)((ushort)((ushort)(NAN(param_1) || NAN(_DAT_086795b8)) << 10) >> 8) |
            (byte)((ushort)((ushort)(param_1 == _DAT_086795b8) << 0xe) >> 8)) == 0x40) {
    *(undefined4 *)(this + 0x20) = 0;
    *(undefined4 *)(this + 0x24) = 0;
    this[0x28] = (Task)0x1;
  }
  else {
    *(double *)(this + 0x20) = param_1;
    this[0x28] = (Task)0x0;
  }
  this[0x29] = (Task)0x0;
  return;
}

