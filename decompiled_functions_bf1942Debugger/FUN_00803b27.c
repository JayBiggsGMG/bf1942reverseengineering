/*
 * Program: BF1942_r.exe
 * Function: FUN_00803b27
 * Entry: 00803b27
 * Naming: address-based
 */


void FUN_00803b27(void)

{
  undefined1 *in_ECX;
  undefined1 local_1;
  
  local_1 = (undefined1)((uint)in_ECX >> 0x18);
  *in_ECX = local_1;
  FUN_0080185d();
  return;
}


