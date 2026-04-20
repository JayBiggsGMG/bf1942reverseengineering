/*
 * Program: BF1942_r.exe
 * Function: FUN_0071c4dc
 * Entry: 0071c4dc
 * Naming: address-based
 */


undefined4 FUN_0071c4dc(undefined4 param_1)

{
  int iVar1;
  uint uVar2;
  uint local_8;
  
  FUN_006ba7a0();
  FUN_0071aa0b();
  FUN_006ba7a0();
  local_8 = 0;
  iVar1 = FUN_0071aa0b();
  if (iVar1 != 0) {
    do {
      FUN_00718c8d();
      local_8 = local_8 + 1;
      uVar2 = FUN_0071aa0b();
    } while (local_8 < uVar2);
  }
  FUN_0069f582(param_1);
  return 1;
}


