/*
 * Program: BF1942_r.exe
 * Function: FUN_007a2b2d
 * Entry: 007a2b2d
 * Naming: address-based
 */


undefined4 FUN_007a2b2d(void)

{
  int iVar1;
  int in_ECX;
  
  if (*(char *)(in_ECX + 0x90) != '\0') {
    FUN_0077bcb4();
    iVar1 = *(int *)(in_ECX + 0x84) + 1;
    if (4 < iVar1) {
      iVar1 = 0;
    }
    *(int *)(in_ECX + 0x84) = iVar1;
    if (iVar1 == *(int *)(in_ECX + 0x88)) {
      iVar1 = iVar1 + 1;
      if (4 < iVar1) {
        iVar1 = 0;
      }
      *(int *)(in_ECX + 0x84) = iVar1;
    }
  }
  return 1;
}


