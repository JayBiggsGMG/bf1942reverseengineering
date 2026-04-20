/*
 * Program: Battlefield 1942
 * Function: dice::bf::ai::InformationKnown::getSecurity
 * Entry: 008dc9ac
 * Naming: semantic
 */


/* dice::bf::ai::InformationKnown::getSecurity(float) */

double __thiscall dice::bf::ai::InformationKnown::getSecurity(InformationKnown *this,float param_1)

{
  double dVar1;
  
  dVar1 = (double)SCurve::calculate((param_1 - *(float *)(this + 0x3c)) / *(float *)(this + 0x40));
  return (double)(float)(1.0 - dVar1);
}


