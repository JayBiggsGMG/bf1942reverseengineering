/*
 * Program: Battlefield 1942
 * Function: dice::bf::ai::WeaponTemplate::setStrength
 * Entry: 008eb93c
 * Naming: semantic
 */


/* dice::bf::ai::WeaponTemplate::setStrength(int, int) */

int __thiscall
dice::bf::ai::WeaponTemplate::setStrength(WeaponTemplate *this,int param_1,int param_2)

{
  *(int *)(*(int *)(this + 0x3c) + param_1 * 4) = param_2;
  return param_2;
}


