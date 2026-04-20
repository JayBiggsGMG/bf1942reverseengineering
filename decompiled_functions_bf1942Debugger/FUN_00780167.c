/*
 * Program: BF1942_r.exe
 * Function: FUN_00780167
 * Entry: 00780167
 * Naming: address-based
 */


undefined4 FUN_00780167(void)

{
  undefined4 uVar1;
  int in_ECX;
  
  uVar1 = 0;
  if ((*(char *)(*(int *)(in_ECX + 0x40) + 10) != '\0') && (*(char *)(in_ECX + 0x56) == '\0')) {
    uVar1 = 1;
  }
  return uVar1;
}


