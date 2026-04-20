// Original: ~BAPAChangeWeapon
// Cleaned: BAPAChangeWeapon
// Address: 0x08545670


/* dice::bf::ai::BAPAChangeWeapon::~BAPAChangeWeapon() */

void __thiscall dice::bf::ai::BAPAChangeWeapon::~BAPAChangeWeapon(BAPAChangeWeapon *this)

{
  BAPStatement::destroys = BAPStatement::destroys + 1;
  *(undefined ***)this = &PTR___cxa_pure_virtual_0870ce48;
  *(undefined ***)this = &PTR___cxa_pure_virtual_0870b3e0;
  MemoryPool::deallocate((MemoryPool *)s_pool,this,0x20);
  return;
}

