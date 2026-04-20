/*
 * Program: BF1942_r.exe
 * Function: FUN_004bf46a
 * Entry: 004bf46a
 * Naming: address-based
 */


void FUN_004bf46a(void)

{
  undefined1 *in_ECX;
  undefined1 local_1;
  
  local_1 = (undefined1)((uint)in_ECX >> 0x18);
  *in_ECX = local_1;
  thunk_FUN_0041d090();
  return;
}


