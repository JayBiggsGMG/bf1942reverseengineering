// Original: ~RotationalBundle
// Cleaned: RotationalBundle
// Address: 0x081DF950


/* dice::ref2::world::RotationalBundle::~RotationalBundle() */

void __thiscall dice::ref2::world::RotationalBundle::~RotationalBundle(RotationalBundle *this)

{
  *(undefined ***)this = &PTR_addRef_086ce148;
  *(undefined ***)(this + 0x6c) = &PTR_addRef_086ce234;
  SimpleObject::~SimpleObject((SimpleObject *)this);
  return;
}

