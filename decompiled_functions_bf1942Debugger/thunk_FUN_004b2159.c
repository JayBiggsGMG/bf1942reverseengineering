/*
 * Program: BF1942_r.exe
 * Function: thunk_FUN_004b2159
 * Entry: 0040184d
 * Naming: address-based
 */


undefined4 thunk_FUN_004b2159(void)

{
  int iVar1;
  uint uVar2;
  int in_ECX;
  uint uVar3;
  
  uVar3 = 0;
  iVar1 = thunk_FUN_004b1862();
  if (iVar1 != 0) {
    iVar1 = *(int *)(in_ECX + 0x14);
    do {
      if (*(char *)(iVar1 + uVar3) != '\0') {
        return 1;
      }
      uVar3 = uVar3 + 1;
      uVar2 = thunk_FUN_004b1862();
    } while (uVar3 < uVar2);
  }
  return 0;
}


