/*
 * Program: BF1942_r.exe
 * Function: FUN_006a1ac1
 * Entry: 006a1ac1
 * Naming: address-based
 */


undefined4 FUN_006a1ac1(void)

{
  float fVar1;
  float *in_ECX;
  
  fVar1 = (float)DAT_00c4ca34;
  DAT_00c4ca34 = 0;
  *in_ECX = fVar1;
  fVar1 = (float)DAT_00c4ca4c;
  DAT_00c4ca4c = 0;
  in_ECX[1] = fVar1;
  fVar1 = (float)DAT_00c4ca58;
  DAT_00c4ca58 = 0;
  in_ECX[2] = fVar1;
  fVar1 = (float)DAT_00c4ca64;
  DAT_00c4ca64 = 0;
  in_ECX[3] = fVar1;
  fVar1 = (float)DAT_00c4ca7c;
  DAT_00c4ca7c = 0;
  in_ECX[4] = fVar1;
  fVar1 = (float)DAT_00c4c728;
  DAT_00c4c728 = 0;
  in_ECX[5] = fVar1;
  fVar1 = (float)DAT_00c4ca88;
  DAT_00c4ca88 = 0;
  in_ECX[6] = fVar1;
  fVar1 = (float)DAT_00c4ca94;
  DAT_00c4ca94 = 0;
  in_ECX[7] = fVar1;
  fVar1 = (float)DAT_00c4caa0;
  DAT_00c4caa0 = 0;
  in_ECX[8] = fVar1;
  fVar1 = (float)DAT_00c4caac;
  DAT_00c4caac = 0;
  in_ECX[9] = fVar1;
  fVar1 = (float)DAT_00c4cab8;
  DAT_00c4cab8 = 0;
  in_ECX[10] = fVar1;
  fVar1 = (float)DAT_00c4cac4;
  DAT_00c4cac4 = 0;
  in_ECX[0xb] = fVar1;
  fVar1 = (float)DAT_00c05c38;
  DAT_00c05c38 = 0;
  in_ECX[0xc] = fVar1;
  fVar1 = (float)DAT_00c27790;
  DAT_00c27790 = 0;
  in_ECX[0xd] = fVar1;
  fVar1 = (float)DAT_00c254f8;
  DAT_00c254f8 = 0;
  in_ECX[0xe] = fVar1;
  return 1;
}


