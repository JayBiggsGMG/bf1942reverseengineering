/*
 * Program: BF1942_r.exe
 * Function: FUN_006be947
 * Entry: 006be947
 * Naming: address-based
 */


void FUN_006be947(void)

{
  undefined4 *in_ECX;
  
  *(undefined8 *)(in_ECX + 8) = 0;
  *in_ECX = 0;
  in_ECX[1] = 0;
  *(undefined1 *)(in_ECX + 6) = 0;
  *(undefined8 *)(in_ECX + 0x14) = 0;
  in_ECX[0xc] = 0;
  in_ECX[0xd] = 0;
  *(undefined1 *)(in_ECX + 0x12) = 0;
  return;
}


