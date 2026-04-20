/*
 * Program: BF1942_r.exe
 * Function: FUN_008b0652
 * Entry: 008b0652
 * Naming: address-based
 */


void FUN_008b0652(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 *in_ECX;
  int iVar1;
  undefined4 *puVar2;
  
  FUN_008b0218();
  *in_ECX = &PTR_LAB_00bb0e10;
  in_ECX[4] = 1;
  in_ECX[0xb] = 0xffffffff;
  in_ECX[0xc] = param_1;
  in_ECX[2] = param_2;
  in_ECX[0xd] = param_3;
  puVar2 = in_ECX + 5;
  for (iVar1 = 6; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar2 = 0;
    puVar2 = puVar2 + 1;
  }
  return;
}


