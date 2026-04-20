/*
 * Program: BF1942_r.exe
 * Function: FUN_006bcba4
 * Entry: 006bcba4
 * Naming: address-based
 */


void FUN_006bcba4(undefined4 param_1)

{
  undefined4 *puVar1;
  int iVar2;
  undefined4 *puVar3;
  undefined4 auStack_88 [14];
  undefined4 uStack_50;
  
  uStack_50 = 0x6bcbb7;
  puVar1 = (undefined4 *)FUN_006bbeeb();
  puVar3 = auStack_88;
  for (iVar2 = 0xf; iVar2 != 0; iVar2 = iVar2 + -1) {
    *puVar3 = *puVar1;
    puVar1 = puVar1 + 1;
    puVar3 = puVar3 + 1;
  }
  FUN_006bc73a(param_1);
  return;
}


