/*
 * Program: BF1942_r.exe
 * Function: FUN_0091fa71
 * Entry: 0091fa71
 * Naming: address-based
 */


void FUN_0091fa71(void)

{
  char cVar1;
  int iVar2;
  uint uVar3;
  int in_ECX;
  
  if (*(char *)(in_ECX + 0x59) == '\0') {
    if (*(int *)(in_ECX + 0xf0) == 0) {
      iVar2 = FUN_0091329a();
      *(int *)(in_ECX + 0xf0) = iVar2;
    }
    *(undefined4 *)(in_ECX + 0x84) = 0;
    *(undefined1 *)(in_ECX + 0x58) = 1;
    *(undefined4 *)(in_ECX + 0x88) = 0xbf800000;
    *(undefined1 *)(in_ECX + 0x90) = 0;
    *(undefined1 *)(in_ECX + 0x91) = 1;
    cVar1 = FUN_0091e522();
    if (cVar1 != '\0') {
      *(undefined1 *)(in_ECX + 0x59) = 1;
    }
    uVar3 = 0;
    if (*(int *)(in_ECX + 4) != 0) {
      do {
        *(undefined1 *)(uVar3 + *(int *)(in_ECX + 0x3c)) = 0;
        *(undefined1 *)(uVar3 + *(int *)(in_ECX + 0x4c)) = 0;
        uVar3 = uVar3 + 1;
      } while (uVar3 < *(uint *)(in_ECX + 4));
    }
    if (*(int *)(in_ECX + 0x5c) != 0) {
      FUN_0091f9a1();
      return;
    }
  }
  return;
}


