// Original: ~BAPWrapperAiming
// Cleaned: BAPWrapperAiming
// Address: 0x08560FC0


/* dice::bf::ai::BAPWrapperAiming::~BAPWrapperAiming() */

void __thiscall dice::bf::ai::BAPWrapperAiming::~BAPWrapperAiming(BAPWrapperAiming *this)

{
  *(undefined ***)this = &PTR_execute_0870ce88;
  Aimer::~Aimer((Aimer *)(this + 0x14));
  BAPStatement::destroys = BAPStatement::destroys + 1;
  *(undefined ***)this = &PTR___cxa_pure_virtual_0870ce48;
  *(undefined ***)this = &PTR___cxa_pure_virtual_0870b3e0;
  MemoryPool::deallocate((MemoryPool *)s_pool,this,0xa8);
  return;
}

