/*
 * Program: BF1942_r.exe
 * Function: FUN_00832b52
 * Entry: 00832b52
 * Naming: address-based
 */


undefined4 FUN_00832b52(int param_1)

{
  int iVar1;
  int in_ECX;
  
  iVar1 = (**(code **)(**(int **)(in_ECX + 4) + 0x24))();
  if (param_1 == iVar1) {
    iVar1 = (**(code **)(**(int **)(in_ECX + 4) + 0x10))();
    if (*(int **)(iVar1 + 0x60) != (int *)0x0) {
      (**(code **)(**(int **)(iVar1 + 0x60) + 0xd8))(0xffffffff);
      return 1;
    }
  }
  return 0;
}


