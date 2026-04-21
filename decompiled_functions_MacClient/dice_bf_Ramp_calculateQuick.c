/*
 * Program: Battlefield 1942
 * Function: dice::bf::Ramp::calculateQuick
 * Entry: 003d1c98
 * Naming: semantic
 */


/* dice::bf::Ramp::calculateQuick(float) */

double __thiscall dice::bf::Ramp::calculateQuick(Ramp *this,float param_1)

{
  float *pfVar1;
  double dVar2;
  
  pfVar1 = *(float **)(this + 4);
  dVar2 = (double)_pow((double)((param_1 - pfVar1[1]) / (*pfVar1 - pfVar1[1])),(double)pfVar1[5]);
  return (double)(*(float *)(*(int *)(this + 4) + 0xc) * (1.0 - (float)dVar2));
}


