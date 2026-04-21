/*
 * Program: Battlefield 1942
 * Function: _D3DXMatrixOrthoLH
 * Entry: 0000dc90
 * Naming: semantic
 */


void _D3DXMatrixOrthoLH(undefined8 param_1,double param_2,double param_3,double param_4)

{
  float *pfVar1;
  double extraout_f1;
  double dVar2;
  
  pfVar1 = (float *)FUN_007a44cc();
  dVar2 = extraout_f1;
  _memset(pfVar1,0,0x40);
  *pfVar1 = (float)(2.0 / dVar2);
  pfVar1[5] = (float)(2.0 / param_2);
  pfVar1[10] = (float)(1.0 / (double)(float)(param_4 - param_3));
  pfVar1[0xe] = (float)(-param_3 / (double)(float)(param_4 - param_3));
  pfVar1[0xf] = 1.0;
  FUN_007a4518(pfVar1);
  return;
}


