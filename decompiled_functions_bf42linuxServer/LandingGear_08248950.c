// Original: ~LandingGear
// Cleaned: LandingGear
// Address: 0x08248950


/* dice::ref2::world::LandingGear::~LandingGear() */

void __thiscall dice::ref2::world::LandingGear::~LandingGear(LandingGear *this)

{
  *(undefined ***)this = &PTR_addRef_086ce148;
  *(undefined ***)(this + 0x6c) = &PTR_addRef_086ce234;
  SimpleObject::~SimpleObject((SimpleObject *)this);
  return;
}

