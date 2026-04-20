/*
 * Program: BF1942_r.exe
 * Function: FUN_008df6cf
 * Entry: 008df6cf
 * Naming: address-based
 */


void FUN_008df6cf(void)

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


