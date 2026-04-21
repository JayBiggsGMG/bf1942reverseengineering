// Function: FUN_00830550
// Address: 00830550


bool __thiscall FUN_00830550(int param_1,int param_2)

{
  if (param_2 == 0) {
    return false;
  }
  if (-1 < *(int *)(param_1 + 0x20)) {
    return *(int *)(param_2 + 0x10) == *(int *)(param_1 + 0x1c);
  }
  return *(int *)(param_2 + 0xc) == *(int *)(param_1 + 0x1c);
}


