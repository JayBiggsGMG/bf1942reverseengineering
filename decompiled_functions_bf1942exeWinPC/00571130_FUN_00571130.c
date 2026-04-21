// Function: FUN_00571130
// Address: 00571130


void __thiscall FUN_00571130(int param_1,int param_2)

{
  if (5 < param_2) {
    *(undefined4 *)(param_1 + 0x410) = 5;
    return;
  }
  if (param_2 < 1) {
    param_2 = 1;
  }
  *(int *)(param_1 + 0x410) = param_2;
  return;
}


