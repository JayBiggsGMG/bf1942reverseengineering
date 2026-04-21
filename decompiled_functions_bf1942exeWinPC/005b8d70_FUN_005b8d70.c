// Function: FUN_005b8d70
// Address: 005b8d70


void __fastcall FUN_005b8d70(int *param_1)

{
  if (param_1[0x10] != 0) {
    FUN_0045bb60(param_1[0x10]);
  }
  param_1[0x10] = 0;
  param_1[0x11] = 0;
  param_1[0x12] = 0;
  if (param_1[0xc] != 0) {
    FUN_0045bb60(param_1[0xc]);
  }
  param_1[0xc] = 0;
  param_1[0xd] = 0;
  param_1[0xe] = 0;
  if ((int *)param_1[1] != (int *)0x0) {
    (**(code **)(*(int *)param_1[1] + 4))();
  }
  if ((int *)*param_1 != (int *)0x0) {
                    /* WARNING: Could not recover jumptable at 0x005b8dbe. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (**(code **)(*(int *)*param_1 + 4))();
    return;
  }
  return;
}


