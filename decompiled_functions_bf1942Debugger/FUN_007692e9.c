/*
 * Program: BF1942_r.exe
 * Function: FUN_007692e9
 * Entry: 007692e9
 * Naming: address-based
 */


uint FUN_007692e9(void)

{
  char *pcVar1;
  int in_ECX;
  uint uVar2;
  
  pcVar1 = *(char **)(in_ECX + 0x98);
  if (pcVar1 != (char *)0x0) {
    uVar2 = 0;
    if (*(uint *)(in_ECX + 0x38) != 0) {
      pcVar1 = pcVar1 + 0x35;
      do {
        if (*pcVar1 == '\0') goto LAB_0076930f;
        uVar2 = uVar2 + 1;
        pcVar1 = pcVar1 + 0x38;
      } while (uVar2 < *(uint *)(in_ECX + 0x38));
    }
    return CONCAT31((int3)((uint)pcVar1 >> 8),1);
  }
LAB_0076930f:
  return (uint)pcVar1 & 0xffffff00;
}


