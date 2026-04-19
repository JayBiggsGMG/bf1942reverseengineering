// Function: FUN_00647980
// Address: 00647980


undefined4 __fastcall FUN_00647980(int param_1)

{
  undefined4 uVar1;
  
  if (*(int *)(param_1 + 0x14) == 0) {
    return 0;
  }
  FUN_00647890();
                    /* WARNING: Could not recover jumptable at 0x0064799e. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  uVar1 = (**(code **)(**(int **)(param_1 + 0x14) + 8))();
  return uVar1;
}


