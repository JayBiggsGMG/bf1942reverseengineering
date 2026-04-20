/*
 * Program: BF1942_r.exe
 * Function: FUN_005f016f
 * Entry: 005f016f
 * Naming: address-based
 */


void FUN_005f016f(undefined4 param_1)

{
  undefined4 *puVar1;
  int iVar2;
  undefined4 *puVar3;
  undefined4 auStack_60 [9];
  undefined4 uStack_3c;
  
  uStack_3c = 0x5f0182;
  puVar1 = (undefined4 *)FUN_005efd39();
  puVar3 = auStack_60;
  for (iVar2 = 10; iVar2 != 0; iVar2 = iVar2 + -1) {
    *puVar3 = *puVar1;
    puVar1 = puVar1 + 1;
    puVar3 = puVar3 + 1;
  }
  FUN_005f010d(param_1);
  return;
}


