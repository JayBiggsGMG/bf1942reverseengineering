/*
 * Program: BF1942_r.exe
 * Function: thunk_FUN_004b1eef
 * Entry: 00401631
 * Naming: address-based
 */


void thunk_FUN_004b1eef(void)

{
  int iVar1;
  char *pcVar2;
  uint uVar3;
  int in_ECX;
  uint uVar4;
  
  uVar4 = 0;
  iVar1 = thunk_FUN_004b1862();
  if (iVar1 != 0) {
    do {
      pcVar2 = (char *)(*(int *)(in_ECX + 0x14) + uVar4);
      if (*pcVar2 != '\0') {
        *pcVar2 = '\0';
      }
      uVar4 = uVar4 + 1;
      uVar3 = thunk_FUN_004b1862();
    } while (uVar4 < uVar3);
  }
  return;
}


