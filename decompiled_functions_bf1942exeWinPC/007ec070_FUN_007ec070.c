// Function: FUN_007ec070
// Address: 007ec070


void __fastcall FUN_007ec070(int *param_1)

{
  (**(code **)(*param_1 + 0xc4))();
  if ((int *)param_1[1] != (int *)0x0) {
                    /* WARNING: Could not recover jumptable at 0x007ec085. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (**(code **)(*(int *)param_1[1] + 0x5c))();
    return;
  }
  return;
}


