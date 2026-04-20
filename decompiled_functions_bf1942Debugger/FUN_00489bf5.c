/*
 * Program: BF1942_r.exe
 * Function: FUN_00489bf5
 * Entry: 00489bf5
 * Naming: address-based
 */


void FUN_00489bf5(void)

{
  undefined1 *in_ECX;
  undefined1 local_1;
  
  local_1 = (undefined1)((uint)in_ECX >> 0x18);
  *in_ECX = local_1;
  thunk_FUN_0047eb78();
  return;
}


