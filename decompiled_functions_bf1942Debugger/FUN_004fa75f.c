/*
 * Program: BF1942_r.exe
 * Function: FUN_004fa75f
 * Entry: 004fa75f
 * Naming: address-based
 */


void FUN_004fa75f(undefined4 *param_1,undefined4 *param_2)

{
  undefined4 *puVar1;
  undefined4 *in_ECX;
  int iVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  undefined4 *puVar5;
  
  while (param_1 != param_2) {
    puVar3 = param_1 + 0x3c;
    puVar1 = in_ECX + 0x3c;
    puVar4 = param_1;
    puVar5 = in_ECX;
    for (iVar2 = 0x3c; in_ECX = puVar1, param_1 = puVar3, iVar2 != 0; iVar2 = iVar2 + -1) {
      *puVar5 = *puVar4;
      puVar4 = puVar4 + 1;
      puVar5 = puVar5 + 1;
    }
  }
  return;
}


