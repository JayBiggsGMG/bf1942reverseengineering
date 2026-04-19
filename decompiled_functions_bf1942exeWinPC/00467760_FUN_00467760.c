// Function: FUN_00467760
// Address: 00467760


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

unkbyte10 FUN_00467760(float param_1)

{
  float10 fVar1;
  unkbyte10 Var2;
  
  fVar1 = (float10)param_1;
  if ((float10)_DAT_008c4fb4 < fVar1) {
    Var2 = fsin((float10)_DAT_008c4fb4);
    return Var2;
  }
  if (fVar1 < (float10)_DAT_008c4fb0) {
    fVar1 = (float10)_DAT_008c4fb0;
  }
  Var2 = fsin(fVar1);
  return Var2;
}


