/*
 * Program: Battlefield 1942
 * Function: dice::bf::ai::BBPGotoWaypointSoldier::~BBPGotoWaypointSoldier
 * Entry: 006a4f28
 * Naming: semantic
 */


/* dice::bf::ai::BBPGotoWaypointSoldier::~BBPGotoWaypointSoldier() */

void __thiscall
dice::bf::ai::BBPGotoWaypointSoldier::~BBPGotoWaypointSoldier(BBPGotoWaypointSoldier *this)

{
  *(undefined **)this = &DAT_00972600;
  BBPPattern::~BBPPattern((BBPPattern *)this);
  BBPPattern::~BBPPattern((BBPPattern *)this);
  *(undefined **)this = &DAT_00972600;
  BBPPattern::~BBPPattern((BBPPattern *)this);
  BBPPattern::~BBPPattern((BBPPattern *)this);
  operator_delete(this);
  return;
}


