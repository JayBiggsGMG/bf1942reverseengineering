// Original: ~BAPConPosition
// Cleaned: BAPConPosition
// Address: 0x0855B7F0


/* dice::bf::ai::BAPConPosition::~BAPConPosition() */

void __thiscall dice::bf::ai::BAPConPosition::~BAPConPosition(BAPConPosition *this)

{
  *(undefined ***)this = &PTR_evaluate_0870c960;
  operator_delete(*(void **)(this + 8));
  *(undefined ***)this = &PTR___cxa_pure_virtual_0870afd8;
  MemoryPool::deallocate((MemoryPool *)s_pool,this,0x14);
  return;
}

