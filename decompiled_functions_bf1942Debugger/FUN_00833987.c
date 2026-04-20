/*
 * Program: BF1942_r.exe
 * Function: FUN_00833987
 * Entry: 00833987
 * Naming: address-based
 */


undefined2 FUN_00833987(int *param_1)

{
  int iVar1;
  undefined2 uVar2;
  int iVar3;
  int *in_ECX;
  int *local_8;
  
  iVar1 = *in_ECX;
  local_8 = in_ECX;
  iVar3 = (**(code **)(*param_1 + 0x10))();
  param_1 = (int *)(**(code **)(**(int **)(iVar3 + 0x4c) + 0x1c))();
  thunk_FUN_00422f82(&local_8,&param_1);
  if (local_8 == *(int **)(iVar1 + 0x108)) {
    uVar2 = 0;
  }
  else {
    uVar2 = (undefined2)local_8[4];
  }
  return uVar2;
}


