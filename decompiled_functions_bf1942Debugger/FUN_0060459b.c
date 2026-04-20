/*
 * Program: BF1942_r.exe
 * Function: FUN_0060459b
 * Entry: 0060459b
 * Naming: address-based
 */


void FUN_0060459b(void)

{
  undefined4 *in_ECX;
  
  in_ECX[0xe] = 0;
  *(undefined1 *)(in_ECX + 8) = 0;
  in_ECX[9] = 0;
  *(undefined1 *)(in_ECX + 0xf) = 0;
  *(undefined1 *)(in_ECX + 0x15) = 0;
  *(undefined1 *)(in_ECX + 0x19) = 0;
  in_ECX[0x16] = 0;
  in_ECX[0x17] = 0;
  in_ECX[0x18] = 0;
  in_ECX[7] = 0;
  in_ECX[6] = 0;
  in_ECX[5] = 0;
  in_ECX[10] = 0;
  in_ECX[0xb] = 0;
  *(undefined1 *)(in_ECX + 0xc) = 0;
  memset((void *)*in_ECX,0,in_ECX[1]);
  return;
}


