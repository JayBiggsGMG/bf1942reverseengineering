/*
 * Program: BF1942_r.exe
 * Function: FUN_005b0bc7
 * Entry: 005b0bc7
 * Naming: address-based
 */


int FUN_005b0bc7(void)

{
  int in_ECX;
  int iVar1;
  
  do {
    iVar1 = in_ECX;
    in_ECX = *(int *)(iVar1 + 0x2d0);
  } while (in_ECX != 0);
  return iVar1 + 0x188;
}


