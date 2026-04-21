/*
 * Program: Battlefield 1942
 * Function: dice::bf::ai::BBPGotoWaypoint3d::~BBPGotoWaypoint3d
 * Entry: 006a1d98
 * Naming: semantic
 */


/* dice::bf::ai::BBPGotoWaypoint3d::~BBPGotoWaypoint3d() */

void __thiscall dice::bf::ai::BBPGotoWaypoint3d::~BBPGotoWaypoint3d(BBPGotoWaypoint3d *this)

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


