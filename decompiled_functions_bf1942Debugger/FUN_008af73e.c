/*
 * Program: BF1942_r.exe
 * Function: FUN_008af73e
 * Entry: 008af73e
 * Naming: address-based
 */


void FUN_008af73e(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  undefined4 *in_ECX;
  int iVar2;
  undefined4 *puVar3;
  
  FUN_008b0218();
  *in_ECX = &PTR_LAB_00bb0a10;
  in_ECX[4] = 1;
  in_ECX[0xe] = param_1;
  in_ECX[2] = param_2;
  in_ECX[0xf] = param_3;
  iVar2 = 0;
  iVar1 = (**(code **)(*DAT_00d349e0 + 0x38))();
  if (0 < iVar1 + 1) {
    puVar3 = in_ECX + 0xb;
    do {
      *puVar3 = 0xffffffff;
      iVar2 = iVar2 + 1;
      puVar3 = puVar3 + 1;
      iVar1 = (**(code **)(*DAT_00d349e0 + 0x38))();
    } while (iVar2 < iVar1 + 1);
  }
  puVar3 = in_ECX + 5;
  for (iVar1 = 6; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar3 = 0;
    puVar3 = puVar3 + 1;
  }
  return;
}


