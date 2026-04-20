/*
 * Program: Battlefield 1942
 * Function: dice::ref2::MemoryPoolIndexable::~MemoryPoolIndexable
 * Entry: 0039473c
 * Naming: semantic
 */


/* dice::ref2::MemoryPoolIndexable::~MemoryPoolIndexable() */

void __thiscall dice::ref2::MemoryPoolIndexable::~MemoryPoolIndexable(MemoryPoolIndexable *this)

{
  *(undefined ***)this = &PTR_addRef_00925d50;
  if (*(int **)(this + 8) != (int *)0x0) {
    (**(code **)(**(int **)(this + 8) + 0x24))();
  }
  if (*(void **)(this + 0x20) != (void *)0x0) {
    operator_delete__(*(void **)(this + 0x20));
  }
  if (*(void **)(this + 0x24) != (void *)0x0) {
    operator_delete__(*(void **)(this + 0x24));
  }
  operator_delete(this);
  return;
}


