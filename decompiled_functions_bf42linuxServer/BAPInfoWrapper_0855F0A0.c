// Original: ~BAPInfoWrapper
// Cleaned: BAPInfoWrapper
// Address: 0x0855F0A0


/* dice::bf::ai::BAPInfoWrapper::~BAPInfoWrapper() */

void __thiscall dice::bf::ai::BAPInfoWrapper::~BAPInfoWrapper(BAPInfoWrapper *this)

{
  BAPStatement::destroys = BAPStatement::destroys + 1;
  *(undefined ***)this = &PTR___cxa_pure_virtual_0870ce48;
  *(undefined ***)this = &PTR___cxa_pure_virtual_0870b3e0;
  MemoryPool::deallocate((MemoryPool *)s_pool,this,0x18);
  return;
}

