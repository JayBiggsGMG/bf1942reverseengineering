/*
 * Program: BF1942_r.exe
 * Function: FUN_0074aec3
 * Entry: 0074aec3
 * Naming: address-based
 */


uint FUN_0074aec3(void)

{
  char *pcVar1;
  int in_ECX;
  uint uVar2;
  
  pcVar1 = *(char **)(in_ECX + 0xac);
  if (pcVar1 != (char *)0x0) {
    uVar2 = 0;
    if (*(uint *)(in_ECX + 0x48) != 0) {
      pcVar1 = pcVar1 + 0x24;
      do {
        if (*pcVar1 == '\0') goto LAB_0074aee9;
        uVar2 = uVar2 + 1;
        pcVar1 = pcVar1 + 0x28;
      } while (uVar2 < *(uint *)(in_ECX + 0x48));
    }
    return CONCAT31((int3)((uint)pcVar1 >> 8),1);
  }
LAB_0074aee9:
  return (uint)pcVar1 & 0xffffff00;
}


