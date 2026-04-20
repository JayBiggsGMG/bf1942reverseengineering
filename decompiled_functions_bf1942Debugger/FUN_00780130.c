/*
 * Program: BF1942_r.exe
 * Function: FUN_00780130
 * Entry: 00780130
 * Naming: address-based
 */


undefined4 FUN_00780130(char param_1)

{
  int iVar1;
  int in_ECX;
  
  if (param_1 == '\0') {
    iVar1 = *(int *)(in_ECX + 0xc);
  }
  else {
    iVar1 = *(int *)(in_ECX + 8);
  }
  return CONCAT31((int3)((uint)*(int *)(iVar1 + 0xc) >> 8),
                  *(undefined1 *)(*(int *)(iVar1 + 0xc) + 8));
}


