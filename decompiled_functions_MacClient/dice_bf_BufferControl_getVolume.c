/*
 * Program: Battlefield 1942
 * Function: dice::bf::BufferControl::getVolume
 * Entry: 003c92cc
 * Naming: semantic
 */


/* dice::bf::BufferControl::getVolume() */

double __thiscall dice::bf::BufferControl::getVolume(BufferControl *this)

{
  return (double)(*(float *)(this + 4) * **(float **)(this + 8));
}


