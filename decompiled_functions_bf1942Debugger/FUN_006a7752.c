/*
 * Program: BF1942_r.exe
 * Function: FUN_006a7752
 * Entry: 006a7752
 * Naming: address-based
 */


undefined4 FUN_006a7752(undefined4 param_1)

{
  int iVar1;
  undefined4 uVar2;
  int in_ECX;
  undefined1 local_14;
  uint local_13;
  undefined4 local_c;
  
  iVar1 = FUN_006a7531(param_1);
  if (iVar1 == 0) {
    uVar2 = 5;
  }
  else {
    local_13 = local_13 & 0xffff0fff | 0x7000;
    local_14 = *(undefined1 *)(in_ECX + 100);
    local_c = FUN_006a555d();
    *(undefined4 *)(iVar1 + 0x98) = local_c;
    uVar2 = FUN_00730ca4(&local_14,*(undefined4 *)(in_ECX + 0x5c));
  }
  return uVar2;
}


