/*
 * Program: BF1942_r.exe
 * Function: FUN_00848756
 * Entry: 00848756
 * Naming: address-based
 */


void FUN_00848756(void)

{
  int iVar1;
  undefined4 *puVar2;
  undefined4 *in_ECX;
  int local_c;
  int *local_8;
  
  local_c = 0;
  *in_ECX = &PTR_LAB_00ba9900;
  iVar1 = (**(code **)(*DAT_00d349e0 + 0x38))();
  if (iVar1 != -1 && -1 < iVar1 + 1) {
    local_8 = in_ECX + 0xb;
    do {
      iVar1 = *local_8;
      if ((iVar1 != -1) && (puVar2 = (undefined4 *)FUN_007f13a4(iVar1), puVar2 != (undefined4 *)0x0)
         ) {
        FUN_0084797f(iVar1);
        (**(code **)*puVar2)(1);
      }
      local_c = local_c + 1;
      local_8 = local_8 + 1;
      iVar1 = (**(code **)(*DAT_00d349e0 + 0x38))();
    } while (local_c < iVar1 + 1);
  }
  FUN_008af508();
  return;
}


