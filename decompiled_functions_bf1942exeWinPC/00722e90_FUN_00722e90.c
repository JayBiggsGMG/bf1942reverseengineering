// Function: FUN_00722e90
// Address: 00722e90


undefined4 __fastcall FUN_00722e90(int param_1)

{
  undefined4 uVar1;
  
  if (*(int *)(param_1 + 0x40) == *(int *)(param_1 + 0x2c)) {
    return 0xffffffff;
  }
                    /* WARNING: Could not recover jumptable at 0x00722ea1. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  uVar1 = (**(code **)(**(int **)(*(int *)(param_1 + 0x40) + 0x28) + 0x38))();
  return uVar1;
}


