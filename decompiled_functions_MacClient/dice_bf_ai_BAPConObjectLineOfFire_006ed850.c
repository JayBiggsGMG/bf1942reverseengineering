/*
 * Program: Battlefield 1942
 * Function: dice::bf::ai::BAPConObjectLineOfFire::BAPConObjectLineOfFire
 * Entry: 006ed850
 * Naming: semantic
 */


/* dice::bf::ai::BAPConObjectLineOfFire::BAPConObjectLineOfFire(unsigned int, __bool8,
   dice::bf::ai::SoldierPose) */

void __thiscall
dice::bf::ai::BAPConObjectLineOfFire::BAPConObjectLineOfFire
          (BAPConObjectLineOfFire *this,undefined4 param_1,BAPConObjectLineOfFire param_3,
          undefined4 param_4)

{
  *(undefined **)this = &DAT_00972500;
  *(undefined4 *)(this + 4) = 0;
  *(undefined4 *)(this + 8) = param_1;
  *(undefined ***)this = &PTR_evaluate_00944c28;
  this[0xc] = (BAPConObjectLineOfFire)0x0;
  this[0xd] = param_3;
  *(undefined4 *)(this + 0x10) = param_4;
  return;
}


