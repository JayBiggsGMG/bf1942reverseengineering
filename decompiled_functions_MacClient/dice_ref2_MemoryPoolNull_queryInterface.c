/*
 * Program: Battlefield 1942
 * Function: dice::ref2::MemoryPoolNull::queryInterface
 * Entry: 0087ff40
 * Naming: semantic
 */


/* dice::ref2::MemoryPoolNull::queryInterface(unsigned int) const */

MemoryPoolNull * __thiscall
dice::ref2::MemoryPoolNull::queryInterface(MemoryPoolNull *this,uint param_1)

{
  if ((param_1 != 1) && (param_1 != 0x9c45)) {
    this = (MemoryPoolNull *)0x0;
  }
  return this;
}


