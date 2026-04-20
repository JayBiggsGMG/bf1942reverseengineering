/*
 * Program: BF1942_r.exe
 * Function: FUN_008b8575
 * Entry: 008b8575
 * Naming: address-based
 */


float10 FUN_008b8575(void)

{
  float10 fVar1;
  
  fVar1 = (float10)FUN_008b8529();
  if (fVar1 < (float10)(float)0x3f733333 != (fVar1 == (float10)(float)0x3f733333)) {
    return (float10)1.0;
  }
  return (float10)1.0 - (fVar1 - (float10)(float)0x3f733333) * (float10)20.0;
}


