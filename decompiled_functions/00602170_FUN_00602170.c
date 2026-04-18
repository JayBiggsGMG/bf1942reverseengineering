// Function: FUN_00602170
// Address: 00602170


void __fastcall FUN_00602170(int param_1)

{
  if (*(int **)(param_1 + 0x18) != (int *)0x0) {
                    /* WARNING: Could not recover jumptable at 0x00602179. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (**(code **)(**(int **)(param_1 + 0x18) + 0x5c))();
    return;
  }
  return;
}


