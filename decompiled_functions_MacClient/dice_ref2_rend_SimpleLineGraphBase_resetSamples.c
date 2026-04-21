/*
 * Program: Battlefield 1942
 * Function: dice::ref2::rend::SimpleLineGraphBase::resetSamples
 * Entry: 0024c7b8
 * Naming: semantic
 */


/* dice::ref2::rend::SimpleLineGraphBase::resetSamples() */

void __thiscall dice::ref2::rend::SimpleLineGraphBase::resetSamples(SimpleLineGraphBase *this)

{
  this[0x4c] = (SimpleLineGraphBase)0x0;
  *(float *)(this + 0x44) = 3.4028235e+38;
  *(float *)(this + 0x48) = 1.1754944e-38;
  return;
}


