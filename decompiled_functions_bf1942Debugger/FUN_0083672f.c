/*
 * Program: BF1942_r.exe
 * Function: FUN_0083672f
 * Entry: 0083672f
 * Naming: address-based
 */


undefined4 FUN_0083672f(void)

{
  int iVar1;
  int in_ECX;
  
  iVar1 = *(int *)(in_ECX + 400);
  if (((*(int *)(iVar1 + 0xc) == 2) && (*(int *)(iVar1 + 0x94) == 1)) &&
     ((*(byte *)(iVar1 + 0x98) & 1) == 0)) {
    return 1;
  }
  return 0;
}


