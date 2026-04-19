// Function: FUN_007f71d0
// Address: 007f71d0


int __fastcall FUN_007f71d0(int param_1)

{
  int iVar1;
  
  *(int *)(*(int *)(param_1 + 8) + 4) = param_1;
  iVar1 = (**(code **)(**(int **)(param_1 + 8) + 0x98))();
  return iVar1 + (*(int *)(param_1 + 0x14) - *(int *)(param_1 + 0x10));
}


