/*
 * Program: Battlefield 1942
 * Function: dice::ref2::MemoryPool::queryInterface
 * Entry: 0087fc30
 * Naming: semantic
 */


/* dice::ref2::MemoryPool::queryInterface(unsigned int) const */

MemoryPool * __thiscall dice::ref2::MemoryPool::queryInterface(MemoryPool *this,uint param_1)

{
  if ((param_1 != 1) && (param_1 != 0x9c45)) {
    this = (MemoryPool *)0x0;
  }
  return this;
}


