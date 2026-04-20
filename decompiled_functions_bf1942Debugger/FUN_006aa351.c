/*
 * Program: BF1942_r.exe
 * Function: FUN_006aa351
 * Entry: 006aa351
 * Naming: address-based
 */


void FUN_006aa351(void)

{
  int in_ECX;
  undefined1 local_14;
  uint local_13;
  undefined4 local_c;
  
  local_13 = local_13 & 0xffff0fff | 0x7000;
  local_14 = *(undefined1 *)(in_ECX + 0xa4);
  local_c = FUN_006a5599();
  *(undefined4 *)(*(int *)(in_ECX + 0xbc) + 0x98) = local_c;
  FUN_00730ca4(&local_14,*(undefined4 *)(in_ECX + 0xd8));
  return;
}


