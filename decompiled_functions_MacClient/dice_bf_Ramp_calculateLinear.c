/*
 * Program: Battlefield 1942
 * Function: dice::bf::Ramp::calculateLinear
 * Entry: 003d1c74
 * Naming: semantic
 */


/* dice::bf::Ramp::calculateLinear(float) */

double __thiscall dice::bf::Ramp::calculateLinear(Ramp *this,float param_1)

{
  float *pfVar1;
  
  pfVar1 = *(float **)(this + 4);
  return (double)((pfVar1[3] * (param_1 - *pfVar1)) / (pfVar1[1] - *pfVar1));
}


