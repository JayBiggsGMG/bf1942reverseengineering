/*
 * Program: BF1942_r.exe
 * Function: thunk_FUN_004a104e
 * Entry: 0040bde3
 * Naming: address-based
 */


void thunk_FUN_004a104e(undefined4 *param_1,undefined4 *param_2)

{
  undefined4 *puVar1;
  undefined4 *in_ECX;
  int iVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  undefined4 *puVar5;
  
  while (param_1 != param_2) {
    puVar3 = param_1 + 0x11;
    puVar1 = in_ECX + 0x11;
    puVar4 = param_1;
    puVar5 = in_ECX;
    for (iVar2 = 0x11; in_ECX = puVar1, param_1 = puVar3, iVar2 != 0; iVar2 = iVar2 + -1) {
      *puVar5 = *puVar4;
      puVar4 = puVar4 + 1;
      puVar5 = puVar5 + 1;
    }
  }
  return;
}


