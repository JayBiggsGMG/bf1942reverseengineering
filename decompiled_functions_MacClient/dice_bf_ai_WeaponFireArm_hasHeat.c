/*
 * Program: Battlefield 1942
 * Function: dice::bf::ai::WeaponFireArm::hasHeat
 * Entry: 0066c9ec
 * Naming: semantic
 */


/* dice::bf::ai::WeaponFireArm::hasHeat() const */

undefined8 __thiscall dice::bf::ai::WeaponFireArm::hasHeat(WeaponFireArm *this)

{
  char cVar1;
  undefined8 uVar2;
  
  uVar2 = 0;
  if ((*(char *)(*(int *)(this + 0xc) + 3) == '\0') &&
     (cVar1 = ref2::world::FireArms::getHasHeat(*(FireArms **)(this + 0x14)), cVar1 != '\0')) {
    uVar2 = 1;
  }
  return uVar2;
}


