// Function: FUN_007a3000
// Address: 007a3000


void __fastcall FUN_007a3000(int param_1)

{
  int *piVar1;
  
  piVar1 = (int *)(**(code **)(**(int **)(param_1 + 4) + 0x10))();
  piVar1 = (int *)(**(code **)(*piVar1 + 0x24))(DAT_008dcc10,DAT_008dcc10);
                    /* WARNING: Could not recover jumptable at 0x007a301b. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(*piVar1 + 0x38))();
  return;
}


