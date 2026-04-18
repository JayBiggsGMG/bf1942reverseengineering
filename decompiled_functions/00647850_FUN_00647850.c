// Function: FUN_00647850
// Address: 00647850


undefined4 __fastcall FUN_00647850(int param_1)

{
  undefined4 uVar1;
  
  if (*(int **)(param_1 + 0x24) == (int *)0x0) {
    return 0;
  }
                    /* WARNING: Could not recover jumptable at 0x0064785c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  uVar1 = (**(code **)(**(int **)(param_1 + 0x24) + 0x14))();
  return uVar1;
}


