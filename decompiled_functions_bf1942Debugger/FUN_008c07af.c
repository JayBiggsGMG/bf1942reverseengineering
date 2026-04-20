/*
 * Program: BF1942_r.exe
 * Function: FUN_008c07af
 * Entry: 008c07af
 * Naming: address-based
 */


void FUN_008c07af(void)

{
  int iVar1;
  int in_ECX;
  
  iVar1 = 0;
  do {
    *(undefined4 *)(in_ECX + iVar1 * 4) = 0;
    iVar1 = iVar1 + 1;
    *(undefined4 *)(in_ECX + 0x10 + iVar1 * 4) = 0x3f800000;
  } while (iVar1 < 5);
  return;
}


