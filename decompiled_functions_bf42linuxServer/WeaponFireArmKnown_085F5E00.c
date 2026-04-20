// Original: ~WeaponFireArmKnown
// Cleaned: WeaponFireArmKnown
// Address: 0x085F5E00


/* dice::bf::ai::WeaponFireArmKnown::~WeaponFireArmKnown() */

void __thiscall dice::bf::ai::WeaponFireArmKnown::~WeaponFireArmKnown(WeaponFireArmKnown *this)

{
  *(undefined ***)this = &PTR_addRef_0870fd68;
  std::__simple_alloc<int,std::__default_alloc_template<true,0>>::deallocate
            (*(int **)(this + 0x74),*(int *)(this + 0x7c) - (int)*(int **)(this + 0x74) >> 2);
  WeaponFireArm::~WeaponFireArm((WeaponFireArm *)this);
  return;
}

