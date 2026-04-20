/*
 * Program: BF1942_r.exe
 * Function: FUN_00727cc9
 * Entry: 00727cc9
 * Naming: address-based
 */


void FUN_00727cc9(void)

{
  int in_ECX;
  int iVar1;
  
  iVar1 = 8;
  do {
    FUN_005c7a28(in_ECX);
    in_ECX = in_ECX + 0xc;
    iVar1 = iVar1 + -1;
  } while (iVar1 != 0);
  return;
}


