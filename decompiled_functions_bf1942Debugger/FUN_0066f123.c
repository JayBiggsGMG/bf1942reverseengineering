/*
 * Program: BF1942_r.exe
 * Function: FUN_0066f123
 * Entry: 0066f123
 * Naming: address-based
 */


undefined4 FUN_0066f123(void)

{
  int in_ECX;
  
  if (*(int *)(in_ECX + 0x18) != 0) {
    return *(undefined4 *)(*(int *)(in_ECX + 0xc) + -4 + *(int *)(in_ECX + 0x18) * 4);
  }
  return 0;
}


