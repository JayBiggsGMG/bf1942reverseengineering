// Function: FUN_007a2f60
// Address: 007a2f60


void __fastcall FUN_007a2f60(int param_1)

{
  int *piVar1;
  
  piVar1 = (int *)(**(code **)(**(int **)(param_1 + 4) + 0x10))();
  piVar1 = (int *)(**(code **)(*piVar1 + 0x24))(DAT_008dcc10,DAT_008dcc10);
                    /* WARNING: Could not recover jumptable at 0x007a2f7b. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(*piVar1 + 0x3c))();
  return;
}


