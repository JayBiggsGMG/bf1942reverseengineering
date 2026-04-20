/*
 * Program: BF1942_r.exe
 * Function: FUN_0078014f
 * Entry: 0078014f
 * Naming: address-based
 */


undefined4 FUN_0078014f(void)

{
  undefined4 uVar1;
  int in_ECX;
  
  uVar1 = 0;
  if ((*(char *)(*(int *)(in_ECX + 0x3c) + 0x3c) != '\0') && (*(char *)(in_ECX + 0x53) == '\0')) {
    uVar1 = 1;
  }
  return uVar1;
}


