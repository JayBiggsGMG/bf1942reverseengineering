// Original: ~SonarObject
// Cleaned: SonarObject
// Address: 0x08329A90


/* dice::ref2::world::SonarObject::~SonarObject() */

void __thiscall dice::ref2::world::SonarObject::~SonarObject(SonarObject *this)

{
  *(undefined ***)this = &PTR_addRef_086ce148;
  *(undefined ***)(this + 0x6c) = &PTR_addRef_086ce234;
  SimpleObject::~SimpleObject((SimpleObject *)this);
  return;
}

