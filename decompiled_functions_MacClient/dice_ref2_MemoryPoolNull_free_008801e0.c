/*
 * Program: Battlefield 1942
 * Function: dice::ref2::MemoryPoolNull::free
 * Entry: 008801e0
 * Naming: semantic
 */


/* dice::ref2::MemoryPoolNull::free(void*) */

void __thiscall dice::ref2::MemoryPoolNull::free(MemoryPoolNull *this,void *param_1)

{
  operator_delete__(param_1);
  return;
}


