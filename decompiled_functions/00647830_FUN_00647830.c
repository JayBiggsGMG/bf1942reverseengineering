// Function: FUN_00647830
// Address: 00647830


undefined4 __fastcall FUN_00647830(int param_1)

{
  undefined4 uVar1;
  
  if (*(int **)(param_1 + 0x24) == (int *)0x0) {
    return 3;
  }
                    /* WARNING: Could not recover jumptable at 0x0064783f. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  uVar1 = (**(code **)(**(int **)(param_1 + 0x24) + 0x10))();
  return uVar1;
}


