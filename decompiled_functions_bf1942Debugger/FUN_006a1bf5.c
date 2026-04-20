/*
 * Program: BF1942_r.exe
 * Function: FUN_006a1bf5
 * Entry: 006a1bf5
 * Naming: address-based
 */


undefined4 FUN_006a1bf5(void)

{
  float fVar1;
  float *in_ECX;
  
  fVar1 = (float)DAT_00c4ca38;
  DAT_00c4ca38 = 0;
  *in_ECX = fVar1;
  fVar1 = (float)DAT_00c4ca50;
  DAT_00c4ca50 = 0;
  in_ECX[1] = fVar1;
  fVar1 = (float)DAT_00c4ca5c;
  DAT_00c4ca5c = 0;
  in_ECX[2] = fVar1;
  fVar1 = (float)DAT_00c4ca68;
  DAT_00c4ca68 = 0;
  in_ECX[3] = fVar1;
  fVar1 = (float)DAT_00c4ca80;
  DAT_00c4ca80 = 0;
  in_ECX[4] = fVar1;
  fVar1 = (float)DAT_00c4c72c;
  DAT_00c4c72c = 0;
  in_ECX[5] = fVar1;
  fVar1 = (float)DAT_00c4ca8c;
  DAT_00c4ca8c = 0;
  in_ECX[6] = fVar1;
  fVar1 = (float)DAT_00c4ca98;
  DAT_00c4ca98 = 0;
  in_ECX[7] = fVar1;
  fVar1 = (float)DAT_00c4caa4;
  DAT_00c4caa4 = 0;
  in_ECX[8] = fVar1;
  fVar1 = (float)DAT_00c4cab0;
  DAT_00c4cab0 = 0;
  in_ECX[9] = fVar1;
  fVar1 = (float)DAT_00c4cabc;
  DAT_00c4cabc = 0;
  in_ECX[10] = fVar1;
  fVar1 = (float)DAT_00c4cac8;
  DAT_00c4cac8 = 0;
  in_ECX[0xb] = fVar1;
  fVar1 = (float)DAT_00c05c3c;
  DAT_00c05c3c = 0;
  in_ECX[0xc] = fVar1;
  fVar1 = (float)DAT_00c27794;
  DAT_00c27794 = 0;
  in_ECX[0xd] = fVar1;
  fVar1 = (float)DAT_00c254fc;
  DAT_00c254fc = 0;
  in_ECX[0xe] = fVar1;
  return 1;
}


