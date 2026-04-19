// Function: FUN_007a7020
// Address: 007a7020


undefined4 __fastcall FUN_007a7020(int param_1)

{
  int *piVar1;
  undefined4 uVar2;
  
  (**(code **)(**(int **)(param_1 + 4) + 0x10))();
  piVar1 = (int *)FUN_00509060();
  if (piVar1 != (int *)0x0) {
                    /* WARNING: Could not recover jumptable at 0x007a7039. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    uVar2 = (**(code **)(*piVar1 + 0xc))();
    return uVar2;
  }
  return 0;
}


