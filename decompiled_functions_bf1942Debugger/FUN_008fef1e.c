/*
 * Program: BF1942_r.exe
 * Function: FUN_008fef1e
 * Entry: 008fef1e
 * Naming: address-based
 */


void FUN_008fef1e(float param_1,float param_2)

{
  undefined4 *in_ECX;
  
  *in_ECX = &PTR_FUN_00bbcd48;
  in_ECX[1] = param_1 * -0.5;
  in_ECX[2] = param_2 * -0.5;
  in_ECX[4] = param_2;
  in_ECX[3] = param_1;
  in_ECX[5] = 0;
  in_ECX[6] = 0;
  in_ECX[7] = 0;
  in_ECX[8] = 0;
  FUN_009083a4(0x40000000,0x40000000,1);
  in_ECX[0xb] = 0;
  in_ECX[0xc] = 0;
  in_ECX[0xd] = 0;
  in_ECX[0xe] = 0;
  in_ECX[0xf] = 0;
  in_ECX[0x10] = 0;
  in_ECX[0x11] = 0;
  in_ECX[0x12] = 0;
  in_ECX[0x13] = 0;
  return;
}


