// Original: ~WeaponBundleReal
// Cleaned: WeaponBundleReal
// Address: 0x085F5080


/* dice::bf::ai::WeaponBundleReal::~WeaponBundleReal() */

void __thiscall dice::bf::ai::WeaponBundleReal::~WeaponBundleReal(WeaponBundleReal *this)

{
  *(undefined ***)this = &PTR_addRef_0870fbe8;
  WeaponBundle::~WeaponBundle((WeaponBundle *)this);
  MemoryPool::deallocate((MemoryPool *)s_pool,this,0x24);
  return;
}

