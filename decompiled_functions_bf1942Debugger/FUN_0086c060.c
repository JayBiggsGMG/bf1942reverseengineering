/*
 * Program: BF1942_r.exe
 * Function: FUN_0086c060
 * Entry: 0086c060
 * Naming: address-based
 */


void FUN_0086c060(void)

{
  undefined1 *in_ECX;
  undefined1 local_1;
  
  local_1 = (undefined1)((uint)in_ECX >> 0x18);
  *in_ECX = local_1;
  FUN_0086acc8();
  return;
}


