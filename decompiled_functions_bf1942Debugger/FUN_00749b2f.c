/*
 * Program: BF1942_r.exe
 * Function: FUN_00749b2f
 * Entry: 00749b2f
 * Naming: address-based
 */


void FUN_00749b2f(undefined4 param_1,undefined4 param_2,undefined4 param_3,int param_4)

{
  undefined4 *in_ECX;
  undefined4 local_10;
  int local_c;
  int local_8;
  
  in_ECX[1] = 0;
  in_ECX[2] = 0;
  *(undefined1 *)(in_ECX + 3) = 0;
  *in_ECX = &PTR_LAB_00b88168;
  in_ECX[4] = 1;
  in_ECX[0xe] = 0;
  in_ECX[0x10] = 0;
  in_ECX[0x11] = 0;
  in_ECX[0xc] = param_2;
  in_ECX[5] = param_4;
  in_ECX[10] = param_3;
  *(undefined1 *)(in_ECX + 0xd) = 1;
  in_ECX[0xf] = param_1;
  FUN_00740f86(param_3,&local_10);
  in_ECX[8] = local_8;
  in_ECX[6] = local_8 * param_4;
  in_ECX[0xb] = local_10;
  in_ECX[9] = local_c;
  in_ECX[7] = in_ECX[5] * local_c;
  return;
}


