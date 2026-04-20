/*
 * Program: BF1942_r.exe
 * Function: FUN_006932ec
 * Entry: 006932ec
 * Naming: address-based
 */


void FUN_006932ec(uint param_1)

{
  int in_ECX;
  int iVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  undefined4 local_d4 [52];
  
  if ((-1 < (int)param_1) && (param_1 < 4)) {
    thunk_FUN_00477927();
    puVar2 = local_d4;
    puVar3 = (undefined4 *)(param_1 * 0xd0 + 0x68 + in_ECX);
    for (iVar1 = 0x34; iVar1 != 0; iVar1 = iVar1 + -1) {
      *puVar3 = *puVar2;
      puVar2 = puVar2 + 1;
      puVar3 = puVar3 + 1;
    }
  }
  return;
}


