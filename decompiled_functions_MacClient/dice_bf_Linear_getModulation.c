/*
 * Program: Battlefield 1942
 * Function: dice::bf::Linear::getModulation
 * Entry: 003d1a1c
 * Naming: semantic
 */


/* dice::bf::Linear::getModulation() */

double __thiscall dice::bf::Linear::getModulation(Linear *this)

{
  float *pfVar1;
  double dVar2;
  
  Envelope::calculateParamModulation((Envelope *)this);
  pfVar1 = *(float **)(this + 4);
  dVar2 = (double)Envelope::getControlSource((Envelope *)this);
  return (double)(float)((double)pfVar1[1] * dVar2 + (double)*pfVar1);
}


