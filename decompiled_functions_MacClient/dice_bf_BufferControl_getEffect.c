/*
 * Program: Battlefield 1942
 * Function: dice::bf::BufferControl::getEffect
 * Entry: 003c93b8
 * Naming: semantic
 */


/* dice::bf::BufferControl::getEffect(unsigned int) */

undefined4 __thiscall dice::bf::BufferControl::getEffect(BufferControl *this,uint param_1)

{
  return *(undefined4 *)(*(int *)(this + 0x40) + param_1 * 4);
}


