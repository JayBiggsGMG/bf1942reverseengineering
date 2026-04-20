// Original: Object
// Cleaned: Object
// Address: 0x081977C0


/* dice::ref2::world::Object::Object(dice::ref2::world::IObjectTemplate const*) */

void __thiscall dice::ref2::world::Object::Object(Object *this,IObjectTemplate *param_1)

{
  BObject<dice::ref2::world::IObject>::BObject((BObject<dice::ref2::world::IObject> *)this,param_1);
  *(undefined ***)this = &PTR_addRef_086cdb08;
  *(undefined ***)(this + 0x6c) = &PTR_addRef_086cdbcc;
  *(undefined4 *)(this + 0xd4) = 1;
  return;
}

