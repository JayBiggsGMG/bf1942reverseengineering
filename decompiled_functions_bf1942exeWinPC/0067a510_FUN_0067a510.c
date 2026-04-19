// Function: FUN_0067a510
// Address: 0067a510


void __fastcall FUN_0067a510(undefined4 *param_1)

{
  *param_1 = &PTR_LAB_0091bc10;
  if ((int *)param_1[2] != (int *)0x0) {
    (**(code **)(*(int *)param_1[2] + 4))();
    param_1[2] = 0;
  }
  if ((int *)param_1[2] != (int *)0x0) {
                    /* WARNING: Could not recover jumptable at 0x0067a536. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (**(code **)(*(int *)param_1[2] + 4))();
    return;
  }
  return;
}


