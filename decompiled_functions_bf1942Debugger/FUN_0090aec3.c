/*
 * Program: BF1942_r.exe
 * Function: FUN_0090aec3
 * Entry: 0090aec3
 * Naming: address-based
 */


undefined4 FUN_0090aec3(void)

{
  int iVar1;
  int in_ECX;
  
  iVar1 = FUN_0090b293(*(undefined4 *)(in_ECX + 0xc));
  if (iVar1 != 0) {
    *(int *)(in_ECX + 0xc) = iVar1;
    return 1;
  }
  return 0;
}


