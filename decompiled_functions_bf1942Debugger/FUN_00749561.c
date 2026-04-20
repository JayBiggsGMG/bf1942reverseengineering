/*
 * Program: BF1942_r.exe
 * Function: FUN_00749561
 * Entry: 00749561
 * Naming: address-based
 */


void FUN_00749561(undefined4 param_1,undefined4 param_2,undefined4 param_3,int param_4)

{
  undefined4 *in_ECX;
  undefined4 local_10;
  int local_c;
  int local_8;
  
  in_ECX[1] = 0;
  in_ECX[2] = 0;
  *(undefined1 *)(in_ECX + 3) = 0;
  *in_ECX = &PTR_LAB_00b87f80;
  in_ECX[4] = 1;
  in_ECX[0xe] = 0;
  in_ECX[0xf] = 0;
  in_ECX[0x11] = 0;
  in_ECX[0x13] = 0;
  in_ECX[0xc] = param_2;
  in_ECX[5] = param_4;
  in_ECX[10] = param_3;
  *(undefined1 *)(in_ECX + 0xd) = 1;
  in_ECX[0x10] = param_1;
  FUN_00740f86(param_3,&local_10);
  in_ECX[8] = local_8;
  in_ECX[6] = local_8 * param_4;
  in_ECX[0xb] = local_10;
  in_ECX[9] = local_c;
  in_ECX[7] = in_ECX[5] * local_c;
  if ((*(byte *)(in_ECX + 0xc) & 1) != 0) {
    FUN_007412b4(1);
  }
  if ((*(byte *)(in_ECX + 0xc) & 4) != 0) {
    FUN_007412c2(1);
  }
  if ((*(byte *)(in_ECX + 0xc) & 2) != 0) {
    FUN_007412d0(1);
  }
  return;
}


