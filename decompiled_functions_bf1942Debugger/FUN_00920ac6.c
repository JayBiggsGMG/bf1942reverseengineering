/*
 * Program: BF1942_r.exe
 * Function: FUN_00920ac6
 * Entry: 00920ac6
 * Naming: address-based
 */


void FUN_00920ac6(void)

{
  undefined4 *in_ECX;
  
  *in_ECX = &PTR_FUN_00bc1b30;
  in_ECX[0xb] = 0;
  in_ECX[0xc] = 0;
  in_ECX[0xd] = 0;
  FUN_009206b1(0);
  in_ECX[1] = 0x3f800000;
  *(undefined1 *)(in_ECX + 3) = 0;
  *(undefined1 *)(in_ECX + 10) = 0;
  in_ECX[0xf] = 0;
  in_ECX[5] = 0;
  in_ECX[2] = 0;
  in_ECX[4] = 0;
  in_ECX[6] = 0;
  in_ECX[7] = 0;
  in_ECX[8] = 0;
  *(undefined1 *)(in_ECX + 0xe) = 1;
  in_ECX[9] = 0;
  in_ECX[0xb] = 0;
  in_ECX[0xc] = 0;
  in_ECX[0xd] = 0;
  FUN_00920a18(0xc,0);
  return;
}


