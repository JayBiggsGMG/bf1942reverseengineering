/*
 * Program: BF1942_r.exe
 * Function: FUN_0089835c
 * Entry: 0089835c
 * Naming: address-based
 */


void FUN_0089835c(undefined4 param_1)

{
  undefined4 *in_ECX;
  
  *(undefined8 *)(in_ECX + 6) = 0;
  *in_ECX = param_1;
  *(undefined8 *)(in_ECX + 0xc) = 0;
  in_ECX[1] = 0;
  in_ECX[2] = 0;
  *(undefined8 *)(in_ECX + 0xe) = 0;
  in_ECX[3] = 0;
  in_ECX[4] = 0;
  *(undefined1 *)(in_ECX + 5) = 0;
  *(undefined8 *)(in_ECX + 0x10) = 0;
  in_ECX[9] = 0;
  in_ECX[10] = 0;
  in_ECX[0xb] = 0;
  *(undefined8 *)(in_ECX + 0x14) = 0;
  *(undefined1 *)(in_ECX + 0x12) = 1;
  *(undefined1 *)((int)in_ECX + 0x49) = 0;
  in_ECX[0x16] = 0;
  return;
}


