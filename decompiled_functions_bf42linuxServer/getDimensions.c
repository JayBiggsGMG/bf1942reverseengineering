// Original: getDimensions
// Cleaned: getDimensions
// Address: 0x086626F0


/* dice::bf::StatusMonitorImpl_posix::getDimensions(int&, int&) */

void __thiscall
dice::bf::StatusMonitorImpl_posix::getDimensions
          (StatusMonitorImpl_posix *this,int *param_1,int *param_2)

{
  int iVar1;
  
  if (*(int *)(this + 0xc) == 0) {
    iVar1 = -1;
  }
  else {
    iVar1 = *(short *)(*(int *)(this + 0xc) + 4) + 1;
  }
  *param_2 = iVar1;
  if (*(int *)(this + 0xc) == 0) {
    iVar1 = -1;
  }
  else {
    iVar1 = *(short *)(*(int *)(this + 0xc) + 6) + 1;
  }
  *param_1 = iVar1;
  return;
}

