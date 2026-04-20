/*
 * Program: BF1942_r.exe
 * Function: FUN_004c810d
 * Entry: 004c810d
 * Naming: address-based
 */


undefined4 FUN_004c810d(void)

{
  int iVar1;
  int in_ECX;
  int in_EDX;
  
  iVar1 = *(int *)(in_ECX + 0x388);
  while( true ) {
    if (iVar1 == 0) {
      return 0;
    }
    if (*(int *)(iVar1 + 0x20) == in_EDX) break;
    iVar1 = *(int *)(iVar1 + 0x24);
  }
  return 1;
}


