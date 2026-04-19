// Function: FUN_007be240
// Address: 007be240


void __fastcall FUN_007be240(int param_1)

{
  int iVar1;
  
  iVar1 = *(int *)(param_1 + 8);
  if (iVar1 != 0) {
    FUN_006084b0();
    FUN_0045bb60(iVar1);
  }
  (**(code **)(**(int **)(param_1 + 0xc) + 4))();
  FUN_0045bb60(param_1);
  return;
}


