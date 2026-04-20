/*
 * Program: BF1942_r.exe
 * Function: FUN_006c8f61
 * Entry: 006c8f61
 * Naming: address-based
 */


uint FUN_006c8f61(undefined4 param_1,undefined4 *param_2)

{
  undefined4 uVar1;
  uint in_ECX;
  uint local_8;
  
  local_8 = in_ECX;
  FUN_006c8a9e(&local_8,&param_1);
  if (local_8 == *(uint *)(in_ECX + 0x1c)) {
    local_8 = local_8 & 0xffffff00;
  }
  else {
    uVar1 = *(undefined4 *)(local_8 + 0x10);
    *param_2 = uVar1;
    local_8 = CONCAT31((int3)((uint)uVar1 >> 8),1);
  }
  return local_8;
}


