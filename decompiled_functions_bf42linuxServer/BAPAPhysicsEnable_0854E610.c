// Original: ~BAPAPhysicsEnable
// Cleaned: BAPAPhysicsEnable
// Address: 0x0854E610


/* dice::bf::ai::BAPAPhysicsEnable::~BAPAPhysicsEnable() */

void __thiscall dice::bf::ai::BAPAPhysicsEnable::~BAPAPhysicsEnable(BAPAPhysicsEnable *this)

{
  BAPStatement::destroys = BAPStatement::destroys + 1;
  *(undefined ***)this = &PTR___cxa_pure_virtual_0870ce48;
  *(undefined ***)this = &PTR___cxa_pure_virtual_0870b3e0;
  MemoryPool::deallocate((MemoryPool *)s_pool,this,0x18);
  return;
}

