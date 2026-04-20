/*
 * Program: BF1942_r.exe
 * Function: FUN_004d872d
 * Entry: 004d872d
 * Naming: address-based
 */


void FUN_004d872d(void)

{
  undefined1 *in_ECX;
  undefined1 local_1;
  
  local_1 = (undefined1)((uint)in_ECX >> 0x18);
  *in_ECX = local_1;
  FUN_004d6eee();
  return;
}


