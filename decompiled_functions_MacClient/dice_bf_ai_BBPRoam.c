/*
 * Program: Battlefield 1942
 * Function: dice::bf::ai::BBPRoam::BBPRoam
 * Entry: 006abcc8
 * Naming: semantic
 */


/* dice::bf::ai::BBPRoam::BBPRoam() */

void __thiscall dice::bf::ai::BBPRoam::BBPRoam(BBPRoam *this)

{
  undefined8 uVar1;
  undefined4 uVar2;
  
  BBPPattern::BBPPattern((BBPPattern *)this);
  *(undefined **)this = &DAT_00943bb0;
  uVar1 = (**(code **)(*IAISettings::instance + 8))();
  uVar2 = ___cxa_vec_new(uVar1,0xc,0,ref2::Pos3::Pos3,0);
  *(undefined4 *)(this + 0xc) = uVar2;
  return;
}


