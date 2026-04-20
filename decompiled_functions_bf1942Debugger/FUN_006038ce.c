/*
 * Program: BF1942_r.exe
 * Function: FUN_006038ce
 * Entry: 006038ce
 * Naming: address-based
 */


float10 FUN_006038ce(float param_1,float param_2)

{
  if (param_1 < param_2) {
    param_2 = param_1;
  }
  return (float10)param_2;
}


