/*
 * Program: BF1942_r.exe
 * Function: FUN_006a76f8
 * Entry: 006a76f8
 * Naming: address-based
 */


undefined4 FUN_006a76f8(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  undefined4 uVar2;
  int in_ECX;
  undefined1 local_18;
  uint local_17;
  undefined4 local_10;
  undefined4 local_c;
  
  iVar1 = FUN_006a7531(param_1);
  if (iVar1 == 0) {
    uVar2 = 9;
  }
  else {
    local_17 = local_17 & 0xffff0fff | 0x8000;
    local_18 = *(undefined1 *)(in_ECX + 100);
    local_10 = param_2;
    local_c = FUN_006a555d();
    uVar2 = FUN_00730bb6(&local_18,*(undefined4 *)(in_ECX + 0x5c));
  }
  return uVar2;
}


