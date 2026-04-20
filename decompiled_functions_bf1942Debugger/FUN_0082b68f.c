/*
 * Program: BF1942_r.exe
 * Function: FUN_0082b68f
 * Entry: 0082b68f
 * Naming: address-based
 */


float10 FUN_0082b68f(float param_1,int param_2)

{
  int in_ECX;
  float10 fVar1;
  
  if (NAN(param_1) || param_1 < 1.0 == (param_1 == 1.0)) {
    fVar1 = (float10)*(float *)(in_ECX + 0x94 + param_2 * 4) / ((float10)param_1 * (float10)param_1)
    ;
  }
  else {
    fVar1 = (float10)*(float *)(in_ECX + 0x94 + param_2 * 4);
  }
  return fVar1;
}


