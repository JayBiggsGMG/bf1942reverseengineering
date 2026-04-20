/*
 * Program: Battlefield 1942
 * Function: dice::mills::pc::BufferData::getLinearPitch
 * Entry: 0021e8d4
 * Naming: semantic
 */


/* dice::mills::pc::BufferData::getLinearPitch() */

double __thiscall dice::mills::pc::BufferData::getLinearPitch(BufferData *this)

{
  double dVar1;
  
  dVar1 = (double)_pow(2.0,(double)*(float *)(this + 0x28));
  return (double)(float)dVar1;
}


