/*
 * Program: Battlefield 1942
 * Function: dice::bf::ai::BBPFire3d::BBPFire3d
 * Entry: 00687f80
 * Naming: semantic
 */


/* dice::bf::ai::BBPFire3d::BBPFire3d(int) */

void __thiscall dice::bf::ai::BBPFire3d::BBPFire3d(BBPFire3d *this,int param_1)

{
  BBPFire::BBPFire((BBPFire *)this);
  *(undefined ***)this = &PTR_createPlan_00943978;
  *(int *)(this + 8) = param_1;
  return;
}


