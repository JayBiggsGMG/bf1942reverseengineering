/*
 * Program: BF1942_r.exe
 * Function: FUN_006bb940
 * Entry: 006bb940
 * Naming: address-based
 */


void FUN_006bb940(undefined4 *param_1,undefined4 *param_2,undefined4 *param_3)

{
  undefined4 *in_ECX;
  int iVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  
  while (param_1 != param_2) {
    param_3 = param_3 + -0xf;
    param_2 = param_2 + -0xf;
    puVar2 = param_2;
    puVar3 = param_3;
    for (iVar1 = 0xf; iVar1 != 0; iVar1 = iVar1 + -1) {
      *puVar3 = *puVar2;
      puVar2 = puVar2 + 1;
      puVar3 = puVar3 + 1;
    }
  }
  *in_ECX = param_3;
  return;
}


