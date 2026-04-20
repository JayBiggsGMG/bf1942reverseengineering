/*
 * Program: BF1942_r.exe
 * Function: FUN_0073a5bc
 * Entry: 0073a5bc
 * Naming: address-based
 */


undefined4 FUN_0073a5bc(void)

{
  int *piVar1;
  int iVar2;
  int in_ECX;
  
  piVar1 = *(int **)(in_ECX + 0x54);
  if (piVar1 == (int *)0x0) {
    return 0;
  }
  iVar2 = (**(code **)(*piVar1 + 0x1c))(piVar1);
  *(char *)(in_ECX + 0x3c) = '\x01' - (iVar2 != 0);
  return CONCAT31((int3)((uint)-iVar2 >> 8),1);
}


