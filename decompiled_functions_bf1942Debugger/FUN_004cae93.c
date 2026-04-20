/*
 * Program: BF1942_r.exe
 * Function: FUN_004cae93
 * Entry: 004cae93
 * Naming: address-based
 */


bool FUN_004cae93(void)

{
  int iVar1;
  int in_ECX;
  
  iVar1 = FUN_004d0b85(&LAB_004cab74);
  *(int *)(in_ECX + 0x394) = iVar1;
  return iVar1 != 0;
}


