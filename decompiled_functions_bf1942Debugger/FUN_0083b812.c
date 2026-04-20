/*
 * Program: BF1942_r.exe
 * Function: FUN_0083b812
 * Entry: 0083b812
 * Naming: address-based
 */


void FUN_0083b812(void)

{
  int iVar1;
  int *in_ECX;
  
  iVar1 = FUN_007fec36(0x74);
  if (iVar1 != 0) {
    FUN_00839e91();
  }
  iVar1 = FUN_00835eb0();
  *in_ECX = iVar1;
  *(undefined1 *)(iVar1 + 0x28) = 0;
  iVar1 = 0x54;
  do {
    *(undefined4 *)(iVar1 + -0x20 + *in_ECX) = 0;
    *(undefined4 *)(iVar1 + *in_ECX) = 0;
    iVar1 = iVar1 + 4;
  } while (iVar1 < 0x74);
  return;
}


