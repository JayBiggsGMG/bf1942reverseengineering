/*
 * Program: Battlefield 1942
 * Function: dice::bf::ai::WeaponFireArmKnown::~WeaponFireArmKnown
 * Entry: 0066cf54
 * Naming: semantic
 */


/* dice::bf::ai::WeaponFireArmKnown::~WeaponFireArmKnown() */

void __thiscall dice::bf::ai::WeaponFireArmKnown::~WeaponFireArmKnown(WeaponFireArmKnown *this)

{
  *(undefined ***)this = &PTR_addRef_00943398;
  std::__vec_deleter<unsigned_long,std::allocator<unsigned_long>>::~__vec_deleter
            ((__vec_deleter<unsigned_long,std::allocator<unsigned_long>> *)(this + 0x74));
  WeaponFireArm::~WeaponFireArm((WeaponFireArm *)this);
  return;
}


