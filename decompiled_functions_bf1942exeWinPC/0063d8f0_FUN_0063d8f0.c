// Function: FUN_0063d8f0
// Address: 0063d8f0


void __fastcall FUN_0063d8f0(undefined4 *param_1)

{
  *param_1 = &PTR_LAB_009064d0;
  if ((int *)param_1[2] != (int *)0x0) {
                    /* WARNING: Could not recover jumptable at 0x0063d8ff. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (**(code **)(*(int *)param_1[2] + 4))();
    return;
  }
  return;
}


