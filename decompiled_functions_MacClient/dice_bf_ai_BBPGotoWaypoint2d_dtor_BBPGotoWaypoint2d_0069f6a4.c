/*
 * Program: Battlefield 1942
 * Function: dice::bf::ai::BBPGotoWaypoint2d::~BBPGotoWaypoint2d
 * Entry: 0069f6a4
 * Naming: semantic
 */


/* dice::bf::ai::BBPGotoWaypoint2d::~BBPGotoWaypoint2d() */

void __thiscall dice::bf::ai::BBPGotoWaypoint2d::~BBPGotoWaypoint2d(BBPGotoWaypoint2d *this)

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


