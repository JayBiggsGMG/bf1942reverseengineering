/*
 * Program: BF1942_r.exe
 * Function: FUN_00799834
 * Entry: 00799834
 * Naming: address-based
 */


uint FUN_00799834(void)

{
  uint uVar1;
  int in_ECX;
  
  uVar1 = 0;
  while ((*(char *)(in_ECX + 0x2896 + uVar1) == '\0' && (*(char *)(uVar1 + 0x28e9 + in_ECX) == '\0')
         )) {
    uVar1 = uVar1 + 1;
    if (0x52 < (int)uVar1) {
      return uVar1 & 0xffffff00;
    }
  }
  return CONCAT31((int3)(uVar1 >> 8),1);
}


