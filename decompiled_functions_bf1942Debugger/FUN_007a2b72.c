/*
 * Program: BF1942_r.exe
 * Function: FUN_007a2b72
 * Entry: 007a2b72
 * Naming: address-based
 */


undefined4 FUN_007a2b72(void)

{
  int iVar1;
  int in_ECX;
  
  if (*(char *)(in_ECX + 0x90) != '\0') {
    FUN_0077bcb4();
    iVar1 = *(int *)(in_ECX + 0x84) + -1;
    if (iVar1 < 0) {
      iVar1 = 4;
    }
    *(int *)(in_ECX + 0x84) = iVar1;
    if (iVar1 == *(int *)(in_ECX + 0x88)) {
      iVar1 = iVar1 + -1;
      if (iVar1 < 0) {
        iVar1 = 4;
      }
      *(int *)(in_ECX + 0x84) = iVar1;
    }
  }
  return 1;
}


