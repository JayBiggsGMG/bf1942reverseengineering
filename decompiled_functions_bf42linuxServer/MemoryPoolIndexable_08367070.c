// Original: ~MemoryPoolIndexable
// Cleaned: MemoryPoolIndexable
// Address: 0x08367070


/* dice::ref2::MemoryPoolIndexable::~MemoryPoolIndexable() */

void __thiscall dice::ref2::MemoryPoolIndexable::~MemoryPoolIndexable(MemoryPoolIndexable *this)

{
  int *piVar1;
  
  piVar1 = *(int **)(this + 8);
  *(undefined ***)this = &PTR_addRef_086ef828;
  if (piVar1 != (int *)0x0) {
    (**(code **)(*piVar1 + 0x24))(piVar1);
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

