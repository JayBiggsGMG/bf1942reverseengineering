/*
 * Program: BF1942_r.exe
 * Function: FUN_0091e522
 * Entry: 0091e522
 * Naming: address-based
 */


uint FUN_0091e522(void)

{
  uint in_EAX;
  int in_ECX;
  uint *puVar1;
  uint uVar2;
  
  uVar2 = 0;
  if (*(uint *)(in_ECX + 4) != 0) {
    puVar1 = *(uint **)(in_ECX + 0x2c);
    do {
      in_EAX = *puVar1;
      if ((in_EAX != 0) && (*(char *)(in_EAX + 0xc) != '\0')) {
        return CONCAT31((int3)(in_EAX >> 8),1);
      }
      uVar2 = uVar2 + 1;
      puVar1 = puVar1 + 1;
    } while (uVar2 < *(uint *)(in_ECX + 4));
  }
  return in_EAX & 0xffffff00;
}


