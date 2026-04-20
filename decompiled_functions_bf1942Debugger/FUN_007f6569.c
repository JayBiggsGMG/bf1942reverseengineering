/*
 * Program: BF1942_r.exe
 * Function: FUN_007f6569
 * Entry: 007f6569
 * Naming: address-based
 */


void FUN_007f6569(void)

{
  undefined1 *in_ECX;
  undefined1 local_1;
  
  local_1 = (undefined1)((uint)in_ECX >> 0x18);
  *in_ECX = local_1;
  FUN_007f58ce();
  return;
}


