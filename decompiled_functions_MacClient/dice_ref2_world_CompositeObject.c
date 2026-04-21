/*
 * Program: Battlefield 1942
 * Function: dice::ref2::world::CompositeObject::CompositeObject
 * Entry: 0019f1f8
 * Naming: semantic
 */


/* dice::ref2::world::CompositeObject::CompositeObject(dice::ref2::world::IObjectTemplate const*) */

void __thiscall
dice::ref2::world::CompositeObject::CompositeObject(CompositeObject *this,IObjectTemplate *param_1)

{
  BCompositeObject<dice::ref2::world::ICompositeObject>::BCompositeObject
            ((BCompositeObject<dice::ref2::world::ICompositeObject> *)this,param_1);
  *(undefined ***)this = &PTR_addRef_00968870;
  *(undefined ***)(this + 0x6c) = &PTR_addRef_00968930;
  *(undefined4 *)(this + 0xe8) = 1;
  return;
}


