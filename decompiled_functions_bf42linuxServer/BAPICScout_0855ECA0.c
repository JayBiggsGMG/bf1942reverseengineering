// Original: ~BAPICScout
// Cleaned: BAPICScout
// Address: 0x0855ECA0


/* dice::bf::ai::BAPICScout::~BAPICScout() */

void __thiscall dice::bf::ai::BAPICScout::~BAPICScout(BAPICScout *this)

{
  BAPStatement::destroys = BAPStatement::destroys + 1;
  *(undefined ***)this = &PTR___cxa_pure_virtual_0870ce48;
  *(undefined ***)this = &PTR___cxa_pure_virtual_0870b3e0;
  MemoryPool::deallocate((MemoryPool *)s_pool,this,0x14);
  return;
}

