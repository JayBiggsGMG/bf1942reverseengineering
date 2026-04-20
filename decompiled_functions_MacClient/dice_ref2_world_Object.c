/*
 * Program: Battlefield 1942
 * Function: dice::ref2::world::Object::Object
 * Entry: 0019f140
 * Naming: semantic
 */


/* dice::ref2::world::Object::Object(dice::ref2::world::IObjectTemplate const*) */

void __thiscall dice::ref2::world::Object::Object(Object *this,IObjectTemplate *param_1)

{
  BObject<dice::ref2::world::IObject>::BObject((BObject<dice::ref2::world::IObject> *)this,param_1);
  *(undefined ***)this = &PTR_addRef_00967934;
  *(undefined ***)(this + 0x6c) = &PTR_addRef_009679f4;
  *(undefined4 *)(this + 0xdc) = 1;
  return;
}


