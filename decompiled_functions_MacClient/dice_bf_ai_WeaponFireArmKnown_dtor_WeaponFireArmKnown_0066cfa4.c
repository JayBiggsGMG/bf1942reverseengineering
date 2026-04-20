/*
 * Program: Battlefield 1942
 * Function: dice::bf::ai::WeaponFireArmKnown::~WeaponFireArmKnown
 * Entry: 0066cfa4
 * Naming: semantic
 */


/* dice::bf::ai::WeaponFireArmKnown::~WeaponFireArmKnown() */

void __thiscall dice::bf::ai::WeaponFireArmKnown::~WeaponFireArmKnown(WeaponFireArmKnown *this)

{
  *(undefined ***)this = &PTR_addRef_00943398;
  std::__vec_deleter<unsigned_long,std::allocator<unsigned_long>>::~__vec_deleter
            ((__vec_deleter<unsigned_long,std::allocator<unsigned_long>> *)(this + 0x74));
  WeaponFireArm::~WeaponFireArm((WeaponFireArm *)this);
  if (this != (WeaponFireArmKnown *)0x0) {
    if (s_pool == 0x88) {
      if (DAT_00a961dc == (WeaponFireArmKnown *)0x0) {
        DAT_00a961dc = this + -4;
        DAT_00a961e0 = DAT_00a961dc;
      }
      else {
        *(WeaponFireArmKnown **)DAT_00a961e0 = this + -4;
        DAT_00a961e0 = *(WeaponFireArmKnown **)DAT_00a961e0;
      }
      *(int *)DAT_00a961e0 = 0;
    }
    else {
      operator_delete(this);
    }
  }
  return;
}


