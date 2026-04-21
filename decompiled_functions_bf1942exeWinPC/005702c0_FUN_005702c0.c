// Function: FUN_005702c0
// Address: 005702c0


void __thiscall FUN_005702c0(int *param_1,int param_2)

{
  *(bool *)((int)param_1 + 0x15) = param_2 != 0;
  if (((param_2 != 0) && (*param_1 != 0)) && (param_1[1] != 0)) {
    *(undefined1 *)(param_1 + 5) = 1;
    return;
  }
  *(undefined1 *)(param_1 + 5) = 0;
  return;
}


