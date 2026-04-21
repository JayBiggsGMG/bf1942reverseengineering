// Original: ~WeaponFireArmReal
// Cleaned: WeaponFireArmReal
// Address: 0x085F6670


/* dice::bf::ai::WeaponFireArmReal::~WeaponFireArmReal() */

void __thiscall dice::bf::ai::WeaponFireArmReal::~WeaponFireArmReal(WeaponFireArmReal *this)

{
  *(undefined ***)this = &PTR_addRef_0870fe08;
  WeaponFireArm::~WeaponFireArm((WeaponFireArm *)this);
  MemoryPool::deallocate((MemoryPool *)s_pool,this,0x24);
  return;
}

