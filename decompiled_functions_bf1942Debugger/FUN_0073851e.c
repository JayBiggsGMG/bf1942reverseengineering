/*
 * Program: BF1942_r.exe
 * Function: FUN_0073851e
 * Entry: 0073851e
 * Naming: address-based
 */


undefined4 FUN_0073851e(void)

{
  int *piVar1;
  int iVar2;
  int in_ECX;
  
  piVar1 = *(int **)(in_ECX + 0x3c);
  if (piVar1 == (int *)0x0) {
    return 0;
  }
  iVar2 = (**(code **)(*piVar1 + 0x1c))(piVar1);
  *(char *)(in_ECX + 0xb0) = '\x01' - (iVar2 != 0);
  return CONCAT31((int3)((uint)-iVar2 >> 8),1);
}


