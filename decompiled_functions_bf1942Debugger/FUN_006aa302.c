/*
 * Program: BF1942_r.exe
 * Function: FUN_006aa302
 * Entry: 006aa302
 * Naming: address-based
 */


void FUN_006aa302(undefined4 param_1)

{
  int in_ECX;
  undefined1 local_18;
  uint local_17;
  undefined4 local_10;
  undefined4 local_c;
  
  local_17 = local_17 & 0xffff0fff | 0x8000;
  local_18 = *(undefined1 *)(in_ECX + 0xa4);
  local_10 = param_1;
  local_c = FUN_006a555d();
  FUN_00730bb6(&local_18,*(undefined4 *)(in_ECX + 0xd8));
  return;
}


