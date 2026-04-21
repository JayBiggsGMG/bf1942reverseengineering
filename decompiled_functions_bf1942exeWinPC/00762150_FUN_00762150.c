// Function: FUN_00762150
// Address: 00762150


void __fastcall FUN_00762150(int param_1)

{
  int iVar1;
  
  iVar1 = (**(code **)(**(int **)(*(int *)(param_1 + 4) + 0x20) + 0x94))(5);
                    /* WARNING: Could not recover jumptable at 0x00762165. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(**(int **)(iVar1 + 8) + 0x18))();
  return;
}


