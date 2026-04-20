/*
 * Program: BF1942_r.exe
 * Function: FUN_008f27cf
 * Entry: 008f27cf
 * Naming: address-based
 */


void FUN_008f27cf(undefined1 param_1)

{
  int iVar1;
  int in_ECX;
  
  iVar1 = *(int *)(in_ECX + 0x14);
  if (*(char *)(in_ECX + 0x18) == '\0') {
    if (iVar1 != 0) {
      *(undefined1 *)(iVar1 + 0x3a) = param_1;
    }
  }
  else if (iVar1 != 0) {
    *(undefined1 *)(iVar1 + 0x7e) = param_1;
  }
  return;
}


