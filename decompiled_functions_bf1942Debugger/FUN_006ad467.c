/*
 * Program: BF1942_r.exe
 * Function: FUN_006ad467
 * Entry: 006ad467
 * Naming: address-based
 */


void FUN_006ad467(undefined4 *param_1,undefined4 *param_2)

{
  undefined4 *puVar1;
  undefined4 *in_ECX;
  int iVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  undefined4 *puVar5;
  
  while (param_1 != param_2) {
    puVar3 = param_1 + 0x14;
    puVar1 = in_ECX + 0x14;
    puVar4 = param_1;
    puVar5 = in_ECX;
    for (iVar2 = 0x14; in_ECX = puVar1, param_1 = puVar3, iVar2 != 0; iVar2 = iVar2 + -1) {
      *puVar5 = *puVar4;
      puVar4 = puVar4 + 1;
      puVar5 = puVar5 + 1;
    }
  }
  return;
}


