/*
 * Program: BF1942_r.exe
 * Function: FUN_0056a7c2
 * Entry: 0056a7c2
 * Naming: address-based
 */


float10 FUN_0056a7c2(float param_1)

{
  float10 fVar1;
  
  if (param_1 <= 0.0) {
    if (0.0 <= param_1) {
      fVar1 = (float10)0;
    }
    else {
      fVar1 = (float10)-1.0;
    }
  }
  else {
    fVar1 = (float10)1;
  }
  return fVar1;
}


