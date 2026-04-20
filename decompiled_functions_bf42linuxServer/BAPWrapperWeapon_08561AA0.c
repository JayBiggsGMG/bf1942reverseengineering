// Original: ~BAPWrapperWeapon
// Cleaned: BAPWrapperWeapon
// Address: 0x08561AA0


/* dice::bf::ai::BAPWrapperWeapon::~BAPWrapperWeapon() */

void __thiscall dice::bf::ai::BAPWrapperWeapon::~BAPWrapperWeapon(BAPWrapperWeapon *this)

{
  BAPStatement::destroys = BAPStatement::destroys + 1;
  *(undefined ***)this = &PTR___cxa_pure_virtual_0870ce48;
  *(undefined ***)this = &PTR___cxa_pure_virtual_0870b3e0;
  MemoryPool::deallocate((MemoryPool *)s_pool,this,0x28);
  return;
}

