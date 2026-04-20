// Original: ~WeaponBundleKnown
// Cleaned: WeaponBundleKnown
// Address: 0x085F4820


/* dice::bf::ai::WeaponBundleKnown::~WeaponBundleKnown() */

void __thiscall dice::bf::ai::WeaponBundleKnown::~WeaponBundleKnown(WeaponBundleKnown *this)

{
  *(undefined ***)this = &PTR_addRef_0870fb48;
  std::__simple_alloc<int,std::__default_alloc_template<true,0>>::deallocate
            (*(int **)(this + 0x74),*(int *)(this + 0x7c) - (int)*(int **)(this + 0x74) >> 2);
  WeaponBundle::~WeaponBundle((WeaponBundle *)this);
  MemoryPool::deallocate((MemoryPool *)s_pool,this,0x84);
  return;
}

