/*
 * Program: BF1942_r.exe
 * Function: FUN_0088a54e
 * Entry: 0088a54e
 * Naming: address-based
 */


void FUN_0088a54e(void)

{
  undefined4 *in_ECX;
  int iVar1;
  undefined4 *puVar2;
  
  puVar2 = in_ECX;
  for (iVar1 = 0x29; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar2 = 0x3f800000;
    puVar2 = puVar2 + 1;
  }
  puVar2 = in_ECX + 0x29;
  for (iVar1 = 0x150; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar2 = 0x3f800000;
    puVar2 = puVar2 + 1;
  }
  return;
}


