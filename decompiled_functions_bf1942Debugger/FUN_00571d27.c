/*
 * Program: BF1942_r.exe
 * Function: FUN_00571d27
 * Entry: 00571d27
 * Naming: address-based
 */


void FUN_00571d27(void)

{
  undefined1 *in_ECX;
  undefined1 local_1;
  
  local_1 = (undefined1)((uint)in_ECX >> 0x18);
  *in_ECX = local_1;
  thunk_FUN_004ac016();
  return;
}


