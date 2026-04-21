// Function: FUN_00742420
// Address: 00742420


void __fastcall FUN_00742420(int *param_1)

{
  undefined4 uStack00000004;
  
  if (param_1 != (int *)0x0) {
    uStack00000004 = 1;
                    /* WARNING: Could not recover jumptable at 0x0074242e. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (**(code **)(*param_1 + 4))();
    return;
  }
  return;
}


