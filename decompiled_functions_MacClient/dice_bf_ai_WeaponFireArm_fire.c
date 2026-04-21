/*
 * Program: Battlefield 1942
 * Function: dice::bf::ai::WeaponFireArm::fire
 * Entry: 0066c99c
 * Naming: semantic
 */


/* dice::bf::ai::WeaponFireArm::fire() */

void __thiscall dice::bf::ai::WeaponFireArm::fire(WeaponFireArm *this)

{
  double dVar1;
  
  dVar1 = (double)(**(code **)(*IAITimer::instance + 8))();
  *(float *)(this + 0x18) = (float)dVar1;
  return;
}


