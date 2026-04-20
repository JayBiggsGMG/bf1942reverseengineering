/*
 * Program: BF1942_r.exe
 * Function: FUN_006ae0fe
 * Entry: 006ae0fe
 * Naming: address-based
 */


void FUN_006ae0fe(undefined4 param_1)

{
  undefined4 *puVar1;
  int iVar2;
  undefined4 *puVar3;
  undefined4 auStack_b0 [19];
  undefined4 uStack_64;
  
  uStack_64 = 0x6ae111;
  puVar1 = (undefined4 *)FUN_006ad63a();
  puVar3 = auStack_b0;
  for (iVar2 = 0x14; iVar2 != 0; iVar2 = iVar2 + -1) {
    *puVar3 = *puVar1;
    puVar1 = puVar1 + 1;
    puVar3 = puVar3 + 1;
  }
  FUN_006adbc3(param_1);
  return;
}


