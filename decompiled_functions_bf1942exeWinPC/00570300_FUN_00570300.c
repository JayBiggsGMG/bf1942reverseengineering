// Function: FUN_00570300
// Address: 00570300


void __fastcall FUN_00570300(int param_1)

{
  if (*(int **)(param_1 + 4) != (int *)0x0) {
                    /* WARNING: Could not recover jumptable at 0x00570309. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (**(code **)(**(int **)(param_1 + 4) + 0x2c))();
    return;
  }
  return;
}


