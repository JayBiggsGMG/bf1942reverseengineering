// Original: ~BAPConWeaponTargetReachable
// Cleaned: BAPConWeaponTargetReachable
// Address: 0x0855CD80


/* dice::bf::ai::BAPConWeaponTargetReachable::~BAPConWeaponTargetReachable() */

void __thiscall
dice::bf::ai::BAPConWeaponTargetReachable::~BAPConWeaponTargetReachable
          (BAPConWeaponTargetReachable *this)

{
  Aimer *this_00;
  
  this_00 = *(Aimer **)(this + 0x14);
  *(undefined ***)this = &PTR_evaluate_0870ca58;
  if (this_00 != (Aimer *)0x0) {
    Aimer::~Aimer(this_00);
    operator_delete(this_00);
  }
  *(undefined ***)this = &PTR___cxa_pure_virtual_0870afd8;
  MemoryPool::deallocate((MemoryPool *)s_pool,this,0x18);
  return;
}

