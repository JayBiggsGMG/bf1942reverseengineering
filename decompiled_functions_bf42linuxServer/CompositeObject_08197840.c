// Original: CompositeObject
// Cleaned: CompositeObject
// Address: 0x08197840


/* dice::ref2::world::CompositeObject::CompositeObject(dice::ref2::world::IObjectTemplate const*) */

void __thiscall
dice::ref2::world::CompositeObject::CompositeObject(CompositeObject *this,IObjectTemplate *param_1)

{
  BCompositeObject<dice::ref2::world::ICompositeObject>::BCompositeObject
            ((BCompositeObject<dice::ref2::world::ICompositeObject> *)this,param_1);
  *(undefined ***)this = &PTR_addRef_086cd828;
  *(undefined ***)(this + 0x6c) = &PTR_addRef_086cd8f8;
  *(undefined4 *)(this + 0xe0) = 1;
  return;
}

