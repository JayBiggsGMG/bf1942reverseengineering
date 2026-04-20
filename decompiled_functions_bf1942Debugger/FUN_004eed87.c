/*
 * Program: BF1942_r.exe
 * Function: FUN_004eed87
 * Entry: 004eed87
 * Naming: address-based
 */


void FUN_004eed87(void)

{
  int *in_ECX;
  int iVar1;
  
  iVar1 = *in_ECX;
  while (iVar1 != 0) {
    iVar1 = *(int *)(iVar1 + 0x3c);
    FUN_004eebca();
  }
  return;
}


