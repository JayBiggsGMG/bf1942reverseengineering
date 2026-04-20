/*
 * Program: BF1942_r.exe
 * Function: FUN_006f13ed
 * Entry: 006f13ed
 * Naming: address-based
 */


void FUN_006f13ed(void)

{
  undefined1 *in_ECX;
  undefined1 local_1;
  
  local_1 = (undefined1)((uint)in_ECX >> 0x18);
  *in_ECX = local_1;
  FUN_006f0ea4();
  return;
}


