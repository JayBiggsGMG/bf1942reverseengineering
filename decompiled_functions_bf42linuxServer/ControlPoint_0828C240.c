// Original: ~ControlPoint
// Cleaned: ControlPoint
// Address: 0x0828C240


/* dice::ref2::world::ControlPoint::~ControlPoint() */

void __thiscall dice::ref2::world::ControlPoint::~ControlPoint(ControlPoint *this)

{
  *(undefined ***)this = &PTR_addRef_086dd448;
  *(undefined ***)(this + 0x6c) = &PTR_addRef_086dd548;
  *(undefined ***)(this + 0x104) = &PTR_addRef_086dd560;
  AnimatedBundle::~AnimatedBundle((AnimatedBundle *)this);
  return;
}

