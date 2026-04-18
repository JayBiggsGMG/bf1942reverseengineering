// Function: FUN_00570380
// Address: 00570380


void __fastcall FUN_00570380(int param_1)

{
  if (*(int **)(param_1 + 4) != (int *)0x0) {
                    /* WARNING: Could not recover jumptable at 0x00570389. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (**(code **)(**(int **)(param_1 + 4) + 0x3c))();
    return;
  }
  return;
}


