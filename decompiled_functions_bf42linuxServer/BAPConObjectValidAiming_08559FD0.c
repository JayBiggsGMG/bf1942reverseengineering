// Original: ~BAPConObjectValidAiming
// Cleaned: BAPConObjectValidAiming
// Address: 0x08559FD0


/* dice::bf::ai::BAPConObjectValidAiming::~BAPConObjectValidAiming() */

void __thiscall
dice::bf::ai::BAPConObjectValidAiming::~BAPConObjectValidAiming(BAPConObjectValidAiming *this)

{
  *(undefined ***)this = &PTR_evaluate_0870c848;
  Aimer::~Aimer((Aimer *)(this + 0x10));
  *(undefined ***)this = &PTR___cxa_pure_virtual_0870afd8;
  MemoryPool::deallocate((MemoryPool *)s_pool,this,0x98);
  return;
}

