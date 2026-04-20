/*
 * Program: BF1942_r.exe
 * Function: FUN_0091f2de
 * Entry: 0091f2de
 * Naming: address-based
 */


undefined1 FUN_0091f2de(void)

{
  char cVar1;
  int in_ECX;
  uint uVar2;
  undefined4 *puVar3;
  
  uVar2 = 0;
  if (*(int *)(in_ECX + 0x5c) == 0) {
    if (*(int *)(in_ECX + 4) != 0) {
      do {
        cVar1 = FUN_0091e8dc(uVar2);
        if (cVar1 != '\0') {
          return 1;
        }
        uVar2 = uVar2 + 1;
      } while (uVar2 < *(uint *)(in_ECX + 4));
    }
  }
  else {
    for (puVar3 = *(undefined4 **)(in_ECX + 0x78); puVar3 != *(undefined4 **)(in_ECX + 0x7c);
        puVar3 = puVar3 + 1) {
      cVar1 = FUN_0091e8dc(*puVar3);
      if (cVar1 != '\0') {
        return 1;
      }
    }
  }
  return 0;
}


