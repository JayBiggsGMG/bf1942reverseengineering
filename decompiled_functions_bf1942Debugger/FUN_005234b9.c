/*
 * Program: BF1942_r.exe
 * Function: FUN_005234b9
 * Entry: 005234b9
 * Naming: address-based
 */


int FUN_005234b9(void)

{
  int iVar1;
  int in_ECX;
  int iVar2;
  
  iVar2 = *(int *)(in_ECX + 0x78) % 0x20;
  iVar1 = *(int *)(in_ECX + 0x80);
  if (iVar2 < iVar1) {
    iVar2 = (iVar2 - iVar1) + 0x20;
  }
  else {
    iVar2 = iVar2 - iVar1;
  }
  return iVar2;
}


