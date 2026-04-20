/*
 * Program: BF1942_r.exe
 * Function: FUN_008469f1
 * Entry: 008469f1
 * Naming: address-based
 */


void FUN_008469f1(void)

{
  undefined1 *in_ECX;
  undefined1 local_1;
  
  local_1 = (undefined1)((uint)in_ECX >> 0x18);
  *in_ECX = local_1;
  FUN_00845b11();
  return;
}


