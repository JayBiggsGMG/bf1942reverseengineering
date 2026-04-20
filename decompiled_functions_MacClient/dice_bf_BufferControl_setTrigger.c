/*
 * Program: Battlefield 1942
 * Function: dice::bf::BufferControl::setTrigger
 * Entry: 003c930c
 * Naming: semantic
 */


/* dice::bf::BufferControl::setTrigger(unsigned int) */

void __thiscall dice::bf::BufferControl::setTrigger(BufferControl *this,uint param_1)

{
  *(uint *)(this + 0x18) = param_1;
  return;
}


