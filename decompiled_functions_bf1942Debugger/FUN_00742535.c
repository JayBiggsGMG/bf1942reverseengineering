/*
 * Program: BF1942_r.exe
 * Function: FUN_00742535
 * Entry: 00742535
 * Naming: address-based
 */


void FUN_00742535(undefined4 *param_1)

{
  undefined4 *in_ECX;
  int iVar1;
  undefined4 *puVar2;
  
  puVar2 = in_ECX;
  for (iVar1 = 0x35; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar2 = *param_1;
    param_1 = param_1 + 1;
    puVar2 = puVar2 + 1;
  }
  in_ECX[0x35] = 0x1000000;
  in_ECX[0x36] = 0x1010000;
  in_ECX[0x37] = 0x60;
  return;
}


