/*
 * Program: BF1942_r.exe
 * Function: FUN_006fa31f
 * Entry: 006fa31f
 * Naming: address-based
 */


uint FUN_006fa31f(undefined4 param_1,undefined4 *param_2)

{
  undefined4 uVar1;
  uint in_ECX;
  uint local_8;
  
  local_8 = in_ECX;
  FUN_006f9cb1(&local_8,&param_1);
  if (local_8 == *(uint *)(in_ECX + 0x78)) {
    local_8 = local_8 & 0xffffff00;
  }
  else {
    uVar1 = *(undefined4 *)(local_8 + 0x10);
    *param_2 = uVar1;
    local_8 = CONCAT31((int3)((uint)uVar1 >> 8),1);
  }
  return local_8;
}


