/*
 * Program: Battlefield 1942
 * Function: dice::bf::ai::BBPTakeCover3d::BBPTakeCover3d
 * Entry: 006b2964
 * Naming: semantic
 */


/* dice::bf::ai::BBPTakeCover3d::BBPTakeCover3d(int) */

void __thiscall dice::bf::ai::BBPTakeCover3d::BBPTakeCover3d(BBPTakeCover3d *this,int param_1)

{
  BBPPattern::BBPPattern((BBPPattern *)this);
  *(undefined ***)this = &PTR_createPlan_00943c88;
  *(int *)(this + 8) = param_1;
  return;
}


