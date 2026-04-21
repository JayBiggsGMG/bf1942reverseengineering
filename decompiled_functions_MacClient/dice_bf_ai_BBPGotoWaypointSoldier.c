/*
 * Program: Battlefield 1942
 * Function: dice::bf::ai::BBPGotoWaypointSoldier::BBPGotoWaypointSoldier
 * Entry: 006a4e64
 * Naming: semantic
 */


/* dice::bf::ai::BBPGotoWaypointSoldier::BBPGotoWaypointSoldier(int) */

void __thiscall
dice::bf::ai::BBPGotoWaypointSoldier::BBPGotoWaypointSoldier
          (BBPGotoWaypointSoldier *this,int param_1)

{
  BBPPattern::BBPPattern((BBPPattern *)this);
  *(undefined ***)this = &PTR_createPlan_00943ab4;
  *(int *)(this + 8) = param_1;
  return;
}


