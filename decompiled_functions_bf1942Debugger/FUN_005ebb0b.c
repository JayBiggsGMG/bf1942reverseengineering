/*
 * Program: BF1942_r.exe
 * Function: FUN_005ebb0b
 * Entry: 005ebb0b
 * Naming: address-based
 */


void FUN_005ebb0b(void)

{
  undefined4 *in_ECX;
  
  *in_ECX = 0;
  in_ECX[1] = 0;
  in_ECX[2] = 0;
  *(undefined1 *)((int)in_ECX + 0xe) = 0xff;
  *(undefined1 *)((int)in_ECX + 0xd) = 0xff;
  *(undefined1 *)(in_ECX + 3) = 0xff;
  *(undefined1 *)((int)in_ECX + 0xf) = 0xff;
  in_ECX[4] = 0;
  in_ECX[5] = 0;
  return;
}


