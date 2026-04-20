/*
 * Program: Battlefield 1942
 * Function: dice::bf::ai::BBPGotoWaypoint::~BBPGotoWaypoint
 * Entry: 008e0a84
 * Naming: semantic
 */


/* dice::bf::ai::BBPGotoWaypoint::~BBPGotoWaypoint() */

void __thiscall dice::bf::ai::BBPGotoWaypoint::~BBPGotoWaypoint(BBPGotoWaypoint *this)

{
  *(undefined **)this = &DAT_00972600;
  BBPPattern::~BBPPattern((BBPPattern *)this);
  BBPPattern::~BBPPattern((BBPPattern *)this);
  operator_delete(this);
  return;
}


