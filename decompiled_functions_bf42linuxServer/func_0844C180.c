// Original: alloc
// Cleaned: func_0844C180
// Address: 0x0844C180


/* dice::ref2::rend::MemIndexBlock::alloc() */

void __thiscall dice::ref2::rend::MemIndexBlock::alloc(MemIndexBlock *this)

{
  void *pvVar1;
  
  if (*(void **)(this + 8) != (void *)0x0) {
    operator_delete__(*(void **)(this + 8));
  }
  pvVar1 = operator_new__(*(int *)(this + 0x14) * *(int *)(this + 0x10) + 0x10);
  *(void **)(this + 8) = pvVar1;
  *(uint *)(this + 0xc) = (int)pvVar1 + 0xfU & 0xfffffff0;
  return;
}

