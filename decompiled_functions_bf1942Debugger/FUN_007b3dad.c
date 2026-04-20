/*
 * Program: BF1942_r.exe
 * Function: FUN_007b3dad
 * Entry: 007b3dad
 * Naming: address-based
 */


undefined4 FUN_007b3dad(void)

{
  undefined4 uVar1;
  int in_ECX;
  
  uVar1 = 0;
  if ((*(char *)(in_ECX + 0xf8) != '\0') || (*(char *)(in_ECX + 0x3f) != '\0')) {
    uVar1 = 1;
  }
  return uVar1;
}


