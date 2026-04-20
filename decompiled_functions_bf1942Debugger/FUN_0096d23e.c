/*
 * Program: BF1942_r.exe
 * Function: FUN_0096d23e
 * Entry: 0096d23e
 * Naming: address-based
 */


uint FUN_0096d23e(uint param_1)

{
  uint uVar1;
  uint uVar2;
  
  uVar1 = (**(code **)(*DAT_00c6aea0 + 0x24))();
  uVar2 = (**(code **)(*DAT_00c6aea0 + 0x28))();
  if ((param_1 <= uVar1) && (uVar1 = uVar2, uVar2 <= param_1)) {
    uVar1 = param_1;
  }
  return uVar1;
}


