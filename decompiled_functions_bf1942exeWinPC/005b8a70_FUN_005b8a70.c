// Function: FUN_005b8a70
// Address: 005b8a70


void FUN_005b8a70(int param_1,int param_2,undefined4 *param_3)

{
  if (param_1 != param_2) {
    param_1 = param_1 - (int)param_3;
    do {
      if (param_3 != (undefined4 *)0x0) {
        *param_3 = *(undefined4 *)(param_1 + (int)param_3);
        param_3[1] = *(undefined4 *)(param_1 + 4 + (int)param_3);
      }
      param_3 = param_3 + 2;
    } while (param_1 + (int)param_3 != param_2);
  }
  return;
}


