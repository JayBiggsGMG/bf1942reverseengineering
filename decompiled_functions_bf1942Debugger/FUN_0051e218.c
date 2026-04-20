/*
 * Program: BF1942_r.exe
 * Function: FUN_0051e218
 * Entry: 0051e218
 * Naming: address-based
 */


void FUN_0051e218(void)

{
  undefined1 *in_ECX;
  undefined1 local_1;
  
  local_1 = (undefined1)((uint)in_ECX >> 0x18);
  *in_ECX = local_1;
  FUN_0051e08f();
  return;
}


