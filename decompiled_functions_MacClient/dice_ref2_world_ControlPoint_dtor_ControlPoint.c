/*
 * Program: Battlefield 1942
 * Function: dice::ref2::world::ControlPoint::~ControlPoint
 * Entry: 0081d3ec
 * Naming: semantic
 */


/* dice::ref2::world::ControlPoint::~ControlPoint() */

void __thiscall dice::ref2::world::ControlPoint::~ControlPoint(ControlPoint *this)

{
  *(undefined ***)this = &PTR_addRef_008fc310;
  *(undefined ***)(this + 0x6c) = &PTR_addRef_008fc3d0;
  *(undefined ***)(this + 0x10c) = &PTR_addRef_008fc428;
  AnimatedBundle::~AnimatedBundle((AnimatedBundle *)this);
  return;
}


