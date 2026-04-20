/*
 * Program: BF1942_r.exe
 * Function: FUN_008e3d3d
 * Entry: 008e3d3d
 * Naming: address-based
 */


undefined4 FUN_008e3d3d(undefined4 param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int in_ECX;
  
  iVar3 = *(int *)(in_ECX + 8);
  iVar1 = *(int *)(in_ECX + 0x10);
  iVar2 = (**(code **)(**(int **)(in_ECX + 0x14) + 0x68))(param_1);
  if ((float)(iVar2 - *(int *)(in_ECX + 0x10)) < (float)(iVar3 + iVar1)) {
    iVar3 = (**(code **)(**(int **)(in_ECX + 0x14) + 0x68))(param_1);
    iVar3 = iVar3 - *(int *)(in_ECX + 0x10);
  }
  else {
    iVar3 = FUN_00921ea8();
  }
  *(int *)(in_ECX + 8) = iVar3;
  return 1;
}


