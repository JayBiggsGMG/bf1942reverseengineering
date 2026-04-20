/*
 * Program: BF1942_r.exe
 * Function: FUN_008ca1fa
 * Entry: 008ca1fa
 * Naming: address-based
 */


void FUN_008ca1fa(void)

{
  undefined1 *in_ECX;
  undefined1 local_1;
  
  local_1 = (undefined1)((uint)in_ECX >> 0x18);
  *in_ECX = local_1;
  FUN_008c94e8();
  return;
}


