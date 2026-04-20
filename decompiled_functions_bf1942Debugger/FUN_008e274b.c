/*
 * Program: BF1942_r.exe
 * Function: FUN_008e274b
 * Entry: 008e274b
 * Naming: address-based
 */


void FUN_008e274b(void)

{
  undefined4 *in_ECX;
  
  *(undefined8 *)(in_ECX + 2) = 0;
  *in_ECX = &PTR_FUN_00bb54a8;
  *(undefined8 *)(in_ECX + 10) = 0;
  in_ECX[5] = 0;
  in_ECX[6] = 0;
  in_ECX[7] = 0;
  in_ECX[8] = 0;
  *(undefined1 *)(in_ECX + 0xc) = 0;
  *(undefined1 *)((int)in_ECX + 0x31) = 0;
  in_ECX[0xd] = 0;
  in_ECX[4] = &DAT_00bb54a0;
  return;
}


