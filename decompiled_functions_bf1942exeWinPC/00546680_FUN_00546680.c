// Function: FUN_00546680
// Address: 00546680


void __fastcall FUN_00546680(int *param_1,int *param_2)

{
  int iVar1;
  
  if (param_1 != (int *)0x0) {
    while (iVar1 = (**(code **)(*(int *)param_1[0x13] + 0xc))(), iVar1 != DAT_008dccb8) {
      FUN_00546680();
      if (*param_2 != 0) {
        return;
      }
      param_1 = (int *)(**(code **)(*param_1 + 0x78))();
      if (param_1 == (int *)0x0) {
        return;
      }
    }
    *param_2 = (int)param_1;
  }
  return;
}


