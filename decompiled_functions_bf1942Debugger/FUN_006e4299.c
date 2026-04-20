/*
 * Program: BF1942_r.exe
 * Function: FUN_006e4299
 * Entry: 006e4299
 * Naming: address-based
 */


void FUN_006e4299(void)

{
  undefined1 *in_ECX;
  undefined1 local_1;
  
  local_1 = (undefined1)((uint)in_ECX >> 0x18);
  *in_ECX = local_1;
  FUN_006e2d9f();
  return;
}


