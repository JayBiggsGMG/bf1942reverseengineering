// Original: BPlayerObject
// Cleaned: BPlayerObject
// Address: 0x08198730


/* dice::ref2::world::BPlayerObject<dice::ref2::world::IPlayerObject>::BPlayerObject(dice::ref2::world::IObjectTemplate
   const*) */

void __thiscall
dice::ref2::world::BPlayerObject<dice::ref2::world::IPlayerObject>::BPlayerObject
          (BPlayerObject<dice::ref2::world::IPlayerObject> *this,IObjectTemplate *param_1)

{
  BCompositeObject<dice::ref2::world::IPlayerObject>::BCompositeObject
            ((BCompositeObject<dice::ref2::world::IPlayerObject> *)this,param_1);
  *(undefined ***)this = &PTR___cxa_pure_virtual_086cd548;
  *(undefined ***)(this + 0x6c) = &PTR___cxa_pure_virtual_086cd624;
  this[0xe0] = (BPlayerObject<dice::ref2::world::IPlayerObject>)0xff;
  this[0xe1] = (BPlayerObject<dice::ref2::world::IPlayerObject>)0xff;
  this[0xe2] = (BPlayerObject<dice::ref2::world::IPlayerObject>)0xff;
  return;
}

