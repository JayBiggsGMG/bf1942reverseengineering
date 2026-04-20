/*
 * Program: BF1942_r.exe
 * Function: FUN_00706757
 * Entry: 00706757
 * Naming: address-based
 */


void FUN_00706757(undefined4 param_1)

{
  undefined4 *puVar1;
  int iVar2;
  undefined4 *puVar3;
  undefined4 auStack_68 [10];
  undefined4 uStack_40;
  
  uStack_40 = 0x70676a;
  puVar1 = (undefined4 *)FUN_00705fc0();
  puVar3 = auStack_68;
  for (iVar2 = 0xb; iVar2 != 0; iVar2 = iVar2 + -1) {
    *puVar3 = *puVar1;
    puVar1 = puVar1 + 1;
    puVar3 = puVar3 + 1;
  }
  FUN_00706513(param_1);
  return;
}


