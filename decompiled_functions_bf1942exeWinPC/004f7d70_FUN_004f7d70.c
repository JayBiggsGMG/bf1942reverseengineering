// Function: FUN_004f7d70
// Address: 004f7d70


void __thiscall FUN_004f7d70(undefined4 *param_1,int param_2,int param_3)

{
  if (param_2 != param_3) {
    param_2 = param_2 - (int)param_1;
    do {
      if (param_1 != (undefined4 *)0x0) {
        *param_1 = *(undefined4 *)(param_2 + (int)param_1);
      }
      param_1 = param_1 + 1;
    } while (param_2 + (int)param_1 != param_3);
  }
  return;
}


