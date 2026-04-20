/*
 * Program: Battlefield 1942
 * Function: dice::bf::ai::BBPGotoWaypointBoat::~BBPGotoWaypointBoat
 * Entry: 006a2c90
 * Naming: semantic
 */


/* dice::bf::ai::BBPGotoWaypointBoat::~BBPGotoWaypointBoat() */

void __thiscall dice::bf::ai::BBPGotoWaypointBoat::~BBPGotoWaypointBoat(BBPGotoWaypointBoat *this)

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


