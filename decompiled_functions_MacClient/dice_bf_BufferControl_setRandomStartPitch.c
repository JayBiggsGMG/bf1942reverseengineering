/*
 * Program: Battlefield 1942
 * Function: dice::bf::BufferControl::setRandomStartPitch
 * Entry: 003c938c
 * Naming: semantic
 */


/* dice::bf::BufferControl::setRandomStartPitch(float, float) */

void __thiscall
dice::bf::BufferControl::setRandomStartPitch(BufferControl *this,float param_1,float param_2)

{
  *(float *)(this + 0x1c) = param_1;
  *(float *)(this + 0x20) = param_2;
  return;
}


