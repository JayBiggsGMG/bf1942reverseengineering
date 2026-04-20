/*
 * Program: BF1942_r.exe
 * Function: FUN_0088f478
 * Entry: 0088f478
 * Naming: address-based
 */


undefined4 * FUN_0088f478(void)

{
  int iVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  
  iVar1 = (**(code **)(*DAT_00d349e0 + 8))();
  thunk_FUN_00494ed3(iVar1 << 2);
  puVar2 = (undefined4 *)FUN_007f6940();
  puVar3 = puVar2;
  if (0 < iVar1) {
    for (; iVar1 != 0; iVar1 = iVar1 + -1) {
      *puVar3 = 0x3f800000;
      puVar3 = puVar3 + 1;
    }
  }
  return puVar2;
}


