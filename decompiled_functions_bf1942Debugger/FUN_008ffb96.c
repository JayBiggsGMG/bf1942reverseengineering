/*
 * Program: BF1942_r.exe
 * Function: FUN_008ffb96
 * Entry: 008ffb96
 * Naming: address-based
 */


float10 FUN_008ffb96(float param_1,float param_2)

{
  float10 fVar1;
  
  if (param_2 <= param_1) {
    if (param_1 <= param_2) {
      fVar1 = (float10)0.0;
    }
    else {
      fVar1 = (float10)3.0;
    }
  }
  else {
    fVar1 = (float10)-3.0;
  }
  return fVar1;
}


