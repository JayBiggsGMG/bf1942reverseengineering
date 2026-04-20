/*
 * Program: BF1942_r.exe
 * Function: thunk_FUN_00417d30
 * Entry: 0040b055
 * Naming: address-based
 */


undefined4 thunk_FUN_00417d30(void)

{
  undefined4 uVar1;
  int in_ECX;
  
  uVar1 = 0;
  if ((*(char *)(in_ECX + 0x2a4) != '\0') && (*(char *)(in_ECX + 0x29d) != '\0')) {
    uVar1 = 1;
  }
  return uVar1;
}


