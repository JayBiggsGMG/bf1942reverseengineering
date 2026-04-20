/*
 * Program: BF1942_r.exe
 * Function: FUN_00654cec
 * Entry: 00654cec
 * Naming: address-based
 */


void FUN_00654cec(void)

{
  undefined4 *in_ECX;
  
  in_ECX[2] = DAT_00c56608;
  in_ECX[3] = &DAT_00b6c42c;
  *in_ECX = &PTR_LAB_00b6c3c8;
  *(undefined1 *)((int)in_ECX + 0xa1) = 1;
  in_ECX[1] = 2;
  in_ECX[4] = DAT_00c5660c;
  in_ECX[5] = 0;
  in_ECX[6] = 0;
  in_ECX[0x13] = &DAT_00aff604;
  *(undefined1 *)(in_ECX + 0x28) = 0;
  FUN_0064ff1a(in_ECX);
  return;
}


