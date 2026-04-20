/*
 * Program: BF1942_r.exe
 * Function: FUN_005e88e2
 * Entry: 005e88e2
 * Naming: address-based
 */


int FUN_005e88e2(void)

{
  int iVar1;
  int in_ECX;
  
  iVar1 = (**(code **)(**(int **)(in_ECX + 0x230) + 0x10))(0x20);
  if (iVar1 != 0) {
    FUN_005e8721();
  }
  return iVar1;
}


