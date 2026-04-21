// Function: FUN_005cdde0
// Address: 005cdde0


void __thiscall FUN_005cdde0(undefined4 *param_1,int param_2,int param_3)

{
  undefined4 *puVar1;
  
  if (param_2 != param_3) {
    param_2 = param_2 - (int)param_1;
    do {
      if (param_1 != (undefined4 *)0x0) {
        puVar1 = (undefined4 *)(param_2 + (int)param_1);
        *param_1 = *puVar1;
        param_1[1] = puVar1[1];
        param_1[2] = puVar1[2];
        param_1[3] = puVar1[3];
      }
      param_1 = param_1 + 4;
    } while (param_2 + (int)param_1 != param_3);
  }
  return;
}


