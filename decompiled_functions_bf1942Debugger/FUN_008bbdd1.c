/*
 * Program: BF1942_r.exe
 * Function: FUN_008bbdd1
 * Entry: 008bbdd1
 * Naming: address-based
 */


float10 FUN_008bbdd1(float param_1,undefined1 *param_2)

{
  float10 fVar1;
  
  fVar1 = (float10)param_1;
  if (0.0 <= param_1) {
    *param_2 = 1;
  }
  else {
    *param_2 = 0;
    fVar1 = (float10)param_1 * (float10)-1.0;
  }
  return fVar1;
}


