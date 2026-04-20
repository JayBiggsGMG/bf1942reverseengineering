/*
 * Program: BF1942_r.exe
 * Function: FUN_006d07c2
 * Entry: 006d07c2
 * Naming: address-based
 */


void FUN_006d07c2(void)

{
  undefined1 *in_ECX;
  undefined1 local_1;
  
  local_1 = (undefined1)((uint)in_ECX >> 0x18);
  *in_ECX = local_1;
  FUN_006cea1d();
  return;
}


