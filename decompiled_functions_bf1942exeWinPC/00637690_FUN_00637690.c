// Function: FUN_00637690
// Address: 00637690


void __fastcall FUN_00637690(undefined4 *param_1)

{
  *param_1 = &PTR_LAB_00916f10;
  param_1[1] = &PTR_LAB_00916edc;
  param_1[2] = &PTR_LAB_00916ea4;
  if (param_1[0xc] != 0) {
    (**(code **)(*(int *)param_1[4] + 0x10))(param_1[0xe],param_1[0xc]);
    param_1[0xc] = 0;
  }
  if (param_1[0xe] != 0) {
    FUN_0045bb60(param_1[0xe]);
  }
  if (param_1[10] != 0) {
    FUN_0045bb60(param_1[10]);
  }
  if ((int *)param_1[6] != (int *)0x0) {
    (**(code **)(*(int *)param_1[6] + 4))();
  }
  if ((int *)param_1[5] != (int *)0x0) {
    (**(code **)(*(int *)param_1[5] + 4))();
  }
  if ((int *)param_1[4] != (int *)0x0) {
                    /* WARNING: Could not recover jumptable at 0x00637704. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (**(code **)(*(int *)param_1[4] + 4))();
    return;
  }
  return;
}


