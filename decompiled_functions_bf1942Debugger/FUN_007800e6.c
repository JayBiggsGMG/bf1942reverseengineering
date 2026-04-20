/*
 * Program: BF1942_r.exe
 * Function: FUN_007800e6
 * Entry: 007800e6
 * Naming: address-based
 */


undefined4 FUN_007800e6(char param_1)

{
  int iVar1;
  int in_ECX;
  
  if (param_1 == '\0') {
    iVar1 = *(int *)(in_ECX + 0xc);
  }
  else {
    iVar1 = *(int *)(in_ECX + 8);
  }
  return *(undefined4 *)(*(int *)(iVar1 + 0xc) + 0x30);
}


