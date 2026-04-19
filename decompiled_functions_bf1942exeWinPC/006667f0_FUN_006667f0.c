// Function: FUN_006667f0
// Address: 006667f0


undefined4 __fastcall FUN_006667f0(int param_1)

{
  undefined4 uVar1;
  
  if (*(int **)(param_1 + 8) != (int *)0x0) {
                    /* WARNING: Could not recover jumptable at 0x006667f9. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    uVar1 = (**(code **)(**(int **)(param_1 + 8) + 0x18))();
    return uVar1;
  }
  return 0;
}


