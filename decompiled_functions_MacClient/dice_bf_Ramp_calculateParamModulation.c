/*
 * Program: Battlefield 1942
 * Function: dice::bf::Ramp::calculateParamModulation
 * Entry: 003d1d68
 * Naming: semantic
 */


/* dice::bf::Ramp::calculateParamModulation() */

void __thiscall dice::bf::Ramp::calculateParamModulation(Ramp *this)

{
  float *pfVar1;
  
  Envelope::calculateParamModulation((Envelope *)this);
  pfVar1 = *(float **)(this + 4);
  if (pfVar1[1] < *pfVar1) {
    pfVar1[1] = *pfVar1;
  }
  return;
}


