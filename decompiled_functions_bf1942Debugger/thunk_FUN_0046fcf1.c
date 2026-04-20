/*
 * Program: BF1942_r.exe
 * Function: thunk_FUN_0046fcf1
 * Entry: 0040c1b7
 * Naming: address-based
 */


undefined4 thunk_FUN_0046fcf1(void)

{
  undefined4 uVar1;
  int in_ECX;
  
  uVar1 = 0;
  if ((*(char *)(in_ECX + 0x474) != '\0') || (*(char *)(in_ECX + 0x47c) != '\0')) {
    uVar1 = 1;
  }
  return uVar1;
}


