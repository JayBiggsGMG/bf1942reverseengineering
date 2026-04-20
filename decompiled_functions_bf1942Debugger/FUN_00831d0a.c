/*
 * Program: BF1942_r.exe
 * Function: FUN_00831d0a
 * Entry: 00831d0a
 * Naming: address-based
 */


void FUN_00831d0a(void)

{
  int in_ECX;
  undefined4 local_c;
  undefined4 local_8;
  
  local_8 = *(undefined4 *)(in_ECX + 0xc);
  local_c = *(undefined4 *)(in_ECX + 8);
  FUN_008a88a1(&local_c);
  return;
}


