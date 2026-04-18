// Function: FUN_00552f40
// Address: 00552f40


void __fastcall FUN_00552f40(int param_1)

{
  int iVar1;
  
  iVar1 = *(int *)(param_1 + 0x4c);
  FUN_00553860();
  *(undefined4 *)(param_1 + 0x134) = *(undefined4 *)(iVar1 + 0x220);
                    /* WARNING: Could not recover jumptable at 0x00552f6c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(*(int *)(param_1 + 0x11c) + 0x24))();
  return;
}


