/*
 * Program: Battlefield 1942
 * Function: dice::bf::ai::BBPGotoWaypoint3d::BBPGotoWaypoint3d
 * Entry: 006a1cd4
 * Naming: semantic
 */


/* dice::bf::ai::BBPGotoWaypoint3d::BBPGotoWaypoint3d(int) */

void __thiscall
dice::bf::ai::BBPGotoWaypoint3d::BBPGotoWaypoint3d(BBPGotoWaypoint3d *this,int param_1)

{
  BBPPattern::BBPPattern((BBPPattern *)this);
  *(undefined ***)this = &PTR_createPlan_00943a6c;
  *(int *)(this + 8) = param_1;
  return;
}


