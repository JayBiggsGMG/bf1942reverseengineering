// Function: FUN_0074f910
// Address: 0074f910


int __fastcall FUN_0074f910(int param_1)

{
  int iVar1;
  
  iVar1 = (**(code **)(**(int **)(param_1 + 0x14) + 0xdc))();
  if (iVar1 < 0) {
    return -1;
  }
  iVar1 = (**(code **)(**(int **)(param_1 + 0x14) + 0xe4))();
  if (*(int *)(iVar1 + 4) == 0) {
    return 0;
  }
  return *(int *)(iVar1 + 8) - *(int *)(iVar1 + 4) >> 2;
}


