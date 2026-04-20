/*
 * Program: BF1942_r.exe
 * Function: FUN_006d3ab0
 * Entry: 006d3ab0
 * Naming: address-based
 */


void FUN_006d3ab0(undefined4 param_1)

{
  undefined4 *puVar1;
  int iVar2;
  undefined4 *puVar3;
  undefined4 auStack_40 [5];
  undefined4 uStack_2c;
  
  uStack_2c = 0x6d3ac3;
  puVar1 = (undefined4 *)FUN_006d3679();
  puVar3 = auStack_40;
  for (iVar2 = 6; iVar2 != 0; iVar2 = iVar2 + -1) {
    *puVar3 = *puVar1;
    puVar1 = puVar1 + 1;
    puVar3 = puVar3 + 1;
  }
  FUN_006d393f(param_1);
  return;
}


