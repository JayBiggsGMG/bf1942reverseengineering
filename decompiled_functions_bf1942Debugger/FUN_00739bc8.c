/*
 * Program: BF1942_r.exe
 * Function: FUN_00739bc8
 * Entry: 00739bc8
 * Naming: address-based
 */


undefined4 FUN_00739bc8(void)

{
  int *piVar1;
  int iVar2;
  int in_ECX;
  
  piVar1 = *(int **)(in_ECX + 0x20c);
  if (piVar1 == (int *)0x0) {
    return 0;
  }
  iVar2 = (**(code **)(*piVar1 + 0x1c))(piVar1);
  *(char *)(in_ECX + 0x214) = '\x01' - (iVar2 != 0);
  return CONCAT31((int3)((uint)-iVar2 >> 8),1);
}


