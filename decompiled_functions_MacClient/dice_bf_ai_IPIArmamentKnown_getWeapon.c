/*
 * Program: Battlefield 1942
 * Function: dice::bf::ai::IPIArmamentKnown::getWeapon
 * Entry: 008dcd10
 * Naming: semantic
 */


/* dice::bf::ai::IPIArmamentKnown::getWeapon(int) */

undefined4 __thiscall dice::bf::ai::IPIArmamentKnown::getWeapon(IPIArmamentKnown *this,int param_1)

{
  if (this[0x14] != (IPIArmamentKnown)0x0) {
    updateWeaponsInternal(this);
  }
  return *(undefined4 *)(*(int *)(this + 8) + param_1 * 4);
}


