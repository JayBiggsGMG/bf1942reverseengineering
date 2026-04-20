/*
 * Program: BF1942_r.exe
 * Function: FUN_005688ff
 * Entry: 005688ff
 * Naming: address-based
 */


float10 FUN_005688ff(int param_1,float param_2,float param_3)

{
  float10 fVar1;
  
  if (param_1 == 0) {
    return (float10)param_2;
  }
  if (param_1 == 1) {
    fVar1 = (float10)FUN_005687fa();
    fVar1 = ((float10)param_3 - (float10)param_2) * fVar1;
  }
  else {
    if (param_1 == 2) {
      fVar1 = (float10)FUN_00568830(param_2);
      return fVar1;
    }
    if (param_1 != 3) {
      return (float10)0.0;
    }
    fVar1 = (float10)FUN_00568847();
    fVar1 = fVar1 * (float10)param_3;
  }
  return fVar1 + (float10)param_2;
}


