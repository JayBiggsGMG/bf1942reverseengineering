// Original: ~BAPConObjectValidYawAiming
// Cleaned: BAPConObjectValidYawAiming
// Address: 0x0855A9E0


/* dice::bf::ai::BAPConObjectValidYawAiming::~BAPConObjectValidYawAiming() */

void __thiscall
dice::bf::ai::BAPConObjectValidYawAiming::~BAPConObjectValidYawAiming
          (BAPConObjectValidYawAiming *this)

{
  *(undefined ***)this = &PTR_evaluate_0870c848;
  Aimer::~Aimer((Aimer *)(this + 0x10));
  *(undefined ***)this = &PTR___cxa_pure_virtual_0870afd8;
  MemoryPool::deallocate((MemoryPool *)s_pool,this,0x98);
  return;
}

