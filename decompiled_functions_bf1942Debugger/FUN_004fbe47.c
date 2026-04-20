/*
 * Program: BF1942_r.exe
 * Function: FUN_004fbe47
 * Entry: 004fbe47
 * Naming: address-based
 */


void FUN_004fbe47(undefined4 param_1)

{
  int iVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  undefined4 auStack_1f0 [59];
  undefined4 uStack_104;
  undefined4 local_f4 [60];
  
  uStack_104 = 0x4fbe60;
  thunk_FUN_00477a7f();
  puVar2 = local_f4;
  puVar3 = auStack_1f0;
  for (iVar1 = 0x3c; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar3 = *puVar2;
    puVar2 = puVar2 + 1;
    puVar3 = puVar3 + 1;
  }
  FUN_004fbc93(param_1);
  return;
}


