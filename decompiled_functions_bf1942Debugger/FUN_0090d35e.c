/*
 * Program: BF1942_r.exe
 * Function: FUN_0090d35e
 * Entry: 0090d35e
 * Naming: address-based
 */


void FUN_0090d35e(void)

{
  int iVar1;
  int in_ECX;
  
  if (*(int *)(in_ECX + 0x10) != 0) {
    iVar1 = *(int *)(in_ECX + 0x10) + -1;
    *(int *)(in_ECX + 0x10) = iVar1;
    if (iVar1 == 0) {
      *(undefined4 *)(in_ECX + 0xc) = 0;
    }
  }
  return;
}


