// Function: FUN_007a2320
// Address: 007a2320


void __fastcall FUN_007a2320(int param_1)

{
  int *piVar1;
  
  (**(code **)(**(int **)(param_1 + 4) + 0x10))();
  piVar1 = (int *)FUN_00406840();
                    /* WARNING: Could not recover jumptable at 0x007a2333. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(*piVar1 + 0x14))();
  return;
}


