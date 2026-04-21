/*
 * Program: Battlefield 1942
 * Function: dice::ref2::MemoryPoolNull::alloc
 * Entry: 00880190
 * Naming: semantic
 */


/* dice::ref2::MemoryPoolNull::alloc(unsigned long) */

void * __thiscall dice::ref2::MemoryPoolNull::alloc(MemoryPoolNull *this,ulong param_1)

{
  void *pvVar1;
  
  pvVar1 = operator_new__(param_1);
  return pvVar1;
}


