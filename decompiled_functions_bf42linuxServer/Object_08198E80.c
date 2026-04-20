// Original: ~Object
// Cleaned: Object
// Address: 0x08198E80


/* dice::ref2::world::Object::~Object() */

void __thiscall dice::ref2::world::Object::~Object(Object *this)

{
  *(undefined ***)this = &PTR_addRef_086cdb08;
  *(undefined ***)(this + 0x6c) = &PTR_addRef_086cdbcc;
  BObject<dice::ref2::world::IObject>::~BObject((BObject<dice::ref2::world::IObject> *)this);
  return;
}

