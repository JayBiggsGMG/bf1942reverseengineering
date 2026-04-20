/*
 * Program: BF1942_r.exe
 * Function: FUN_008b0ffb
 * Entry: 008b0ffb
 * Naming: address-based
 */


void FUN_008b0ffb(undefined4 param_1,undefined4 param_2)

{
  undefined4 *in_ECX;
  int iVar1;
  undefined4 *puVar2;
  
  in_ECX[7] = param_2;
  in_ECX[8] = param_1;
  *in_ECX = &PTR_FUN_00bb0f70;
  puVar2 = in_ECX + 9;
  for (iVar1 = 6; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar2 = 0;
    puVar2 = puVar2 + 1;
  }
  return;
}


