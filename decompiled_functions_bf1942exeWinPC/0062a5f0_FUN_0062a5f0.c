// Function: FUN_0062a5f0
// Address: 0062a5f0


void __fastcall FUN_0062a5f0(undefined4 *param_1)

{
  *param_1 = &PTR_LAB_00916638;
  param_1[1] = &PTR_LAB_00916620;
  param_1[2] = &PTR_LAB_00916610;
  param_1[3] = &PTR_LAB_009165e8;
  param_1[4] = &PTR_LAB_009165cc;
  param_1[5] = &PTR_LAB_009165bc;
  param_1[6] = &PTR_LAB_009165a8;
  param_1[7] = &PTR_LAB_00916590;
  param_1[8] = &PTR_LAB_00916580;
  if ((int *)param_1[0x50] != (int *)0x0) {
                    /* WARNING: Could not recover jumptable at 0x0062a63a. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (**(code **)(*(int *)param_1[0x50] + 4))();
    return;
  }
  return;
}


