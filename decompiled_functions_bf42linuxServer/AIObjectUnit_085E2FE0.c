// Original: ~AIObjectUnit
// Cleaned: AIObjectUnit
// Address: 0x085E2FE0


/* dice::bf::ai::AIObjectUnit::~AIObjectUnit() */

void __thiscall dice::bf::ai::AIObjectUnit::~AIObjectUnit(AIObjectUnit *this)

{
  *(undefined ***)this = &PTR__AIObjectUnit_0870ede8;
  if (*(void **)(this + 0xc) != (void *)0x0) {
    operator_delete__(*(void **)(this + 0xc));
  }
  if (*(void **)(this + 0x10) != (void *)0x0) {
    operator_delete__(*(void **)(this + 0x10));
  }
  *(undefined ***)this = &PTR__AIObjectPlugIn_0870e688;
  MemoryPool::deallocate((MemoryPool *)s_pool,this,0x18);
  return;
}

