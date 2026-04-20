/*
 * Program: BF1942_r.exe
 * Function: FUN_00718883
 * Entry: 00718883
 * Naming: address-based
 */


bool FUN_00718883(void)

{
  int iVar1;
  int iVar2;
  int in_ECX;
  
  *(int *)(in_ECX + 0x10) = *(int *)(in_ECX + 0x10) + 1;
  iVar1 = *(int *)(in_ECX + 0x10);
  iVar2 = FUN_00718618();
  return iVar1 < iVar2;
}


