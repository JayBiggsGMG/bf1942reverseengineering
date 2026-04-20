/*
 * Program: BF1942_r.exe
 * Function: FUN_005b0bd8
 * Entry: 005b0bd8
 * Naming: address-based
 */


int FUN_005b0bd8(void)

{
  int iVar1;
  int in_ECX;
  
  if (*(int *)(in_ECX + 0x2d0) != 0) {
    iVar1 = thunk_FUN_005b0bc7();
    return iVar1;
  }
  return in_ECX + 0x188;
}


