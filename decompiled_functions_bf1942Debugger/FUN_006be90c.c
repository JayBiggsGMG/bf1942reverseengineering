/*
 * Program: BF1942_r.exe
 * Function: FUN_006be90c
 * Entry: 006be90c
 * Naming: address-based
 */


void FUN_006be90c(void)

{
  undefined4 *in_ECX;
  
  in_ECX[0x10] = 0;
  *in_ECX = 0;
  *(undefined8 *)(in_ECX + 0x12) = 0;
  in_ECX[1] = 0;
  *(undefined1 *)(in_ECX + 0x14) = 0;
  return;
}


