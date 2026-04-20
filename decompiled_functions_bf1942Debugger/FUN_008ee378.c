/*
 * Program: BF1942_r.exe
 * Function: FUN_008ee378
 * Entry: 008ee378
 * Naming: address-based
 */


void FUN_008ee378(void)

{
  undefined4 *in_ECX;
  
  FUN_008edd76();
  in_ECX[0xd] = 0x41a00000;
  in_ECX[8] = 0;
  in_ECX[0xe] = 0x41a00000;
  in_ECX[9] = 0;
  in_ECX[10] = 0;
  in_ECX[0xb] = 0;
  in_ECX[0xc] = 0;
  in_ECX[0xf] = 0;
  in_ECX[0x10] = 0;
  *(undefined1 *)(in_ECX + 0x11) = 0;
  *in_ECX = &PTR_FUN_00bb7018;
  return;
}


