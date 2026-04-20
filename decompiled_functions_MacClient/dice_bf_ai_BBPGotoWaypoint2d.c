/*
 * Program: Battlefield 1942
 * Function: dice::bf::ai::BBPGotoWaypoint2d::BBPGotoWaypoint2d
 * Entry: 0069f5e0
 * Naming: semantic
 */


/* dice::bf::ai::BBPGotoWaypoint2d::BBPGotoWaypoint2d(int) */

void __thiscall
dice::bf::ai::BBPGotoWaypoint2d::BBPGotoWaypoint2d(BBPGotoWaypoint2d *this,int param_1)

{
  BBPPattern::BBPPattern((BBPPattern *)this);
  *(undefined ***)this = &PTR_createPlan_00943a48;
  *(int *)(this + 8) = param_1;
  return;
}


