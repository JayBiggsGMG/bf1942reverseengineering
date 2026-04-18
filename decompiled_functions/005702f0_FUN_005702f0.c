// Function: FUN_005702f0
// Address: 005702f0


void __fastcall FUN_005702f0(int param_1)

{
  if (*(int **)(param_1 + 4) != (int *)0x0) {
                    /* WARNING: Could not recover jumptable at 0x005702f9. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (**(code **)(**(int **)(param_1 + 4) + 0x24))();
    return;
  }
  return;
}


