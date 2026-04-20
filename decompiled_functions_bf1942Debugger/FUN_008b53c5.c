/*
 * Program: BF1942_r.exe
 * Function: FUN_008b53c5
 * Entry: 008b53c5
 * Naming: address-based
 */


void FUN_008b53c5(float param_1,float param_2)

{
  float *in_ECX;
  float10 fVar1;
  
  fVar1 = (float10)FUN_007832fb(0xbf800000,param_1 - param_2,0x3f800000);
  *in_ECX = (float)fVar1;
  return;
}


