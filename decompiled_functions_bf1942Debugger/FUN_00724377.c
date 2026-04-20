/*
 * Program: BF1942_r.exe
 * Function: FUN_00724377
 * Entry: 00724377
 * Naming: address-based
 */


void FUN_00724377(void)

{
  undefined4 *in_ECX;
  
  *in_ECX = &PTR_FUN_00b84914;
  in_ECX[0x14] = 0;
  in_ECX[0x15] = 0;
  in_ECX[0x16] = 0;
  thunk_FUN_0047b1a5(0);
  return;
}


