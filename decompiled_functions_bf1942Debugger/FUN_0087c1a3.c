/*
 * Program: BF1942_r.exe
 * Function: FUN_0087c1a3
 * Entry: 0087c1a3
 * Naming: address-based
 */


float10 FUN_0087c1a3(void)

{
  int iVar1;
  int in_ECX;
  int iVar2;
  undefined4 local_8;
  
  local_8 = 0.0;
  iVar2 = 0;
  iVar1 = (**(code **)(*DAT_00d349e0 + 0x30))();
  if (0 < iVar1) {
    do {
      local_8 = local_8 + *(float *)(*(int *)(in_ECX + 0xc) + iVar2 * 4);
      iVar2 = iVar2 + 1;
      iVar1 = (**(code **)(*DAT_00d349e0 + 0x30))();
    } while (iVar2 < iVar1);
  }
  iVar1 = (**(code **)(*DAT_00d349e0 + 0x30))();
  return (float10)local_8 / (float10)iVar1;
}


