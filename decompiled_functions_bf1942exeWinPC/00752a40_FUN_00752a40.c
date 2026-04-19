// Function: FUN_00752a40
// Address: 00752a40


void __fastcall FUN_00752a40(int param_1)

{
  int iVar1;
  
  iVar1 = (**(code **)(**(int **)(*(int *)(param_1 + 4) + 0x20) + 0x94))(5);
                    /* WARNING: Could not recover jumptable at 0x00752a55. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(**(int **)(iVar1 + 8) + 0x14))();
  return;
}


