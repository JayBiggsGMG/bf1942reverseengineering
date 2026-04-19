// Function: FUN_006a5530
// Address: 006a5530


void __fastcall FUN_006a5530(int param_1)

{
  int *piVar1;
  
  if (*(int **)(param_1 + 0x6f8) != (int *)0x0) {
    piVar1 = (int *)(**(code **)(**(int **)(param_1 + 0x6f8) + 0xc))(0);
    if (piVar1 != (int *)0x0) {
                    /* WARNING: Could not recover jumptable at 0x006a5549. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (**(code **)(*piVar1 + 0xc))();
      return;
    }
  }
  return;
}


