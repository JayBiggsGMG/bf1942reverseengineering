/*
 * Program: BF1942_r.exe
 * Function: FUN_00692c39
 * Entry: 00692c39
 * Naming: address-based
 */


void FUN_00692c39(undefined4 *param_1,uint param_2)

{
  int in_ECX;
  int iVar1;
  undefined4 *puVar2;
  
  if ((-1 < (int)param_2) && (param_2 < 4)) {
    puVar2 = (undefined4 *)(param_2 * 0xd0 + 0x68 + in_ECX);
    for (iVar1 = 0x34; iVar1 != 0; iVar1 = iVar1 + -1) {
      *puVar2 = *param_1;
      param_1 = param_1 + 1;
      puVar2 = puVar2 + 1;
    }
  }
  return;
}


