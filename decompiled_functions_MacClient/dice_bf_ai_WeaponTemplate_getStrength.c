/*
 * Program: Battlefield 1942
 * Function: dice::bf::ai::WeaponTemplate::getStrength
 * Entry: 008eb92c
 * Naming: semantic
 */


/* dice::bf::ai::WeaponTemplate::getStrength(int) const */

undefined4 __thiscall dice::bf::ai::WeaponTemplate::getStrength(WeaponTemplate *this,int param_1)

{
  return *(undefined4 *)(*(int *)(this + 0x3c) + param_1 * 4);
}


