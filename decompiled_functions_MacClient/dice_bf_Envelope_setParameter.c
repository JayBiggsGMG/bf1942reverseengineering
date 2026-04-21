/*
 * Program: Battlefield 1942
 * Function: dice::bf::Envelope::setParameter
 * Entry: 003d1674
 * Naming: semantic
 */


/* dice::bf::Envelope::setParameter(unsigned int, float) */

undefined8 __thiscall dice::bf::Envelope::setParameter(Envelope *this,uint param_1,float param_2)

{
  if (*(uint *)(this + 8) <= param_1) {
    return 0;
  }
  *(float *)(*(int *)(this + 4) + param_1 * 4) = param_2;
  return 1;
}


