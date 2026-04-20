/*
 * Program: BF1942_r.exe
 * Function: FUN_006a5649
 * Entry: 006a5649
 * Naming: address-based
 */


bool FUN_006a5649(void)

{
  int iVar1;
  int in_ECX;
  
  if (*(int **)(in_ECX + 0x3c) != (int *)0x0) {
    iVar1 = -**(int **)(in_ECX + 0x3c);
    return iVar1 == -0x100 || iVar1 + 0x100 < 0;
  }
  return true;
}


