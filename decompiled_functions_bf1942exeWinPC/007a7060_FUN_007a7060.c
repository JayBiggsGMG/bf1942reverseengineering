// Function: FUN_007a7060
// Address: 007a7060


void __fastcall FUN_007a7060(int param_1)

{
  int *piVar1;
  
  (**(code **)(**(int **)(param_1 + 4) + 0x10))();
  piVar1 = (int *)FUN_00509060();
                    /* WARNING: Could not recover jumptable at 0x007a7075. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(*piVar1 + 0x18))();
  return;
}


