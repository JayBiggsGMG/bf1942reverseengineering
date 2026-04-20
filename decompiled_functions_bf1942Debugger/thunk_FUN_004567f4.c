/*
 * Program: BF1942_r.exe
 * Function: thunk_FUN_004567f4
 * Entry: 004061bd
 * Naming: address-based
 */


void thunk_FUN_004567f4(void)

{
  undefined4 *in_ECX;
  
  in_ECX[2] = DAT_00c56608;
  in_ECX[3] = "disconnect";
  *in_ECX = &PTR_LAB_00b00270;
  *(undefined1 *)((int)in_ECX + 0xa1) = 1;
  in_ECX[1] = 0;
  in_ECX[4] = DAT_00c5660c;
  in_ECX[5] = 0;
  in_ECX[6] = 0;
  in_ECX[0x13] = &DAT_00af73a8;
  *(undefined1 *)(in_ECX + 0x28) = 0;
  FUN_00431f4e(in_ECX);
  return;
}


