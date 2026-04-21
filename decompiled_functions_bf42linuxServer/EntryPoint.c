// Original: EntryPoint
// Cleaned: EntryPoint
// Address: 0x081B4F50


/* dice::ref2::world::EntryPoint::EntryPoint(dice::ref2::world::EntryPointTemplate const*) */

void __thiscall
dice::ref2::world::EntryPoint::EntryPoint(EntryPoint *this,EntryPointTemplate *param_1)

{
  SimpleObject::SimpleObject((SimpleObject *)this,(SimpleObjectTemplate *)param_1);
  *(undefined ***)this = &PTR_addRef_086ce728;
  *(undefined ***)(this + 0x6c) = &PTR_addRef_086ce824;
  *(undefined ***)(this + 0x104) = &PTR_addRef_086ce83c;
  *(undefined4 *)(this + 0x108) = 1;
  *(undefined4 *)(this + 0x10c) = 0;
  BCompositeObject<dice::ref2::world::IPlayerObject>::updateFlags
            ((BCompositeObject<dice::ref2::world::IPlayerObject> *)this,0x1000,0);
  return;
}

