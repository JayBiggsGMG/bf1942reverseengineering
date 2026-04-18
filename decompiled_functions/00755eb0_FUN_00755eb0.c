// Function: FUN_00755eb0
// Address: 00755eb0


void __fastcall FUN_00755eb0(int param_1)

{
  int iVar1;
  
  iVar1 = (**(code **)(**(int **)(*(int *)(param_1 + 4) + 0x20) + 0x94))(5);
                    /* WARNING: Could not recover jumptable at 0x00755ec5. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(**(int **)(iVar1 + 8) + 0x1c))();
  return;
}


