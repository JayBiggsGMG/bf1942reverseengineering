/*
 * Program: BF1942_r.exe
 * Function: FUN_007fcf08
 * Entry: 007fcf08
 * Naming: address-based
 */


void FUN_007fcf08(void)

{
  undefined1 *in_ECX;
  undefined1 local_1;
  
  local_1 = (undefined1)((uint)in_ECX >> 0x18);
  *in_ECX = local_1;
  FUN_007fbf91();
  return;
}


