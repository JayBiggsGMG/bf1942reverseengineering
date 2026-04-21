/*
 * Program: Battlefield 1942
 * Function: dice::bf::ai::BBPGotoWaypointBoat::BBPGotoWaypointBoat
 * Entry: 006a2bcc
 * Naming: semantic
 */


/* dice::bf::ai::BBPGotoWaypointBoat::BBPGotoWaypointBoat(int) */

void __thiscall
dice::bf::ai::BBPGotoWaypointBoat::BBPGotoWaypointBoat(BBPGotoWaypointBoat *this,int param_1)

{
  BBPPattern::BBPPattern((BBPPattern *)this);
  *(undefined ***)this = &PTR_createPlan_00943a90;
  *(int *)(this + 8) = param_1;
  return;
}


