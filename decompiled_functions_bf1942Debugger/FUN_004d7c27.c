/*
 * Program: BF1942_r.exe
 * Function: FUN_004d7c27
 * Entry: 004d7c27
 * Naming: address-based
 */


void FUN_004d7c27(void)

{
  undefined1 *in_ECX;
  undefined1 local_1;
  
  local_1 = (undefined1)((uint)in_ECX >> 0x18);
  *in_ECX = local_1;
  FUN_004d6f73();
  return;
}


