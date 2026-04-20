/*
 * Program: BF1942_r.exe
 * Function: FUN_007b2897
 * Entry: 007b2897
 * Naming: address-based
 */


undefined4 FUN_007b2897(void)

{
  undefined4 uVar1;
  int in_ECX;
  
  uVar1 = 0;
  if ((*(char *)(in_ECX + 0x44) != '\0') || (*(char *)(in_ECX + 0x14) != '\0')) {
    uVar1 = 1;
  }
  return uVar1;
}


