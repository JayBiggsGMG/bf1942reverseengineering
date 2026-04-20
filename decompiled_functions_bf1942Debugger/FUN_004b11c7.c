/*
 * Program: BF1942_r.exe
 * Function: FUN_004b11c7
 * Entry: 004b11c7
 * Naming: address-based
 */


void FUN_004b11c7(void)

{
  undefined1 *in_ECX;
  undefined1 local_1;
  
  local_1 = (undefined1)((uint)in_ECX >> 0x18);
  *in_ECX = local_1;
  thunk_FUN_004ac260();
  return;
}


