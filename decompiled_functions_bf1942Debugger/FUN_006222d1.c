/*
 * Program: BF1942_r.exe
 * Function: FUN_006222d1
 * Entry: 006222d1
 * Naming: address-based
 */


void FUN_006222d1(void)

{
  undefined1 *in_ECX;
  undefined1 local_1;
  
  local_1 = (undefined1)((uint)in_ECX >> 0x18);
  *in_ECX = local_1;
  FUN_0061e2c8();
  return;
}


