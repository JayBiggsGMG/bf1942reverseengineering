/*
 * Program: BF1942_r.exe
 * Function: FUN_005211c9
 * Entry: 005211c9
 * Naming: address-based
 */


undefined4 FUN_005211c9(void)

{
  int iVar1;
  int in_ECX;
  
  iVar1 = (**(code **)(**(int **)(in_ECX + 0x4c) + 0xc))();
  if ((iVar1 != 0xc4c2) && (iVar1 != 0x9493)) {
    return 0;
  }
  return 1;
}


