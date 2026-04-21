// Function: FUN_007a6bf0
// Address: 007a6bf0


void FUN_007a6bf0(int param_1,int param_2,undefined4 *param_3)

{
  if (param_1 != param_2) {
    param_1 = param_1 - (int)param_3;
    do {
      if (param_3 != (undefined4 *)0x0) {
        *param_3 = *(undefined4 *)(param_1 + (int)param_3);
      }
      param_3 = param_3 + 1;
    } while (param_1 + (int)param_3 != param_2);
  }
  return;
}


