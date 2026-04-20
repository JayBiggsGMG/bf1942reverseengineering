/*
 * Program: Battlefield 1942
 * Function: dice::bf::BufferControl::addEffect
 * Entry: 003c93a8
 * Naming: semantic
 */


/* dice::bf::BufferControl::addEffect(unsigned int, dice::bf::ISoundEffect*) */

void __thiscall
dice::bf::BufferControl::addEffect(BufferControl *this,uint param_1,ISoundEffect *param_2)

{
  *(ISoundEffect **)(*(int *)(this + 0x40) + param_1 * 4) = param_2;
  return;
}


