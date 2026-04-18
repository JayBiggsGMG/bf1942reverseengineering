// Function: FUN_00612470
// Address: 00612470


undefined4 __thiscall FUN_00612470(int param_1,int param_2)

{
  if ((-1 < param_2) && (param_2 < 0x100)) {
    return *(undefined4 *)(param_1 + 0x24 + param_2 * 4);
  }
  return 0;
}


