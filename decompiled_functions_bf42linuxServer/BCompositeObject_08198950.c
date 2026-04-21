// Original: BCompositeObject
// Cleaned: BCompositeObject
// Address: 0x08198950


/* dice::ref2::world::BCompositeObject<dice::ref2::world::IPlayerObject>::BCompositeObject(dice::ref2::world::IObjectTemplate
   const*) */

void __thiscall
dice::ref2::world::BCompositeObject<dice::ref2::world::IPlayerObject>::BCompositeObject
          (BCompositeObject<dice::ref2::world::IPlayerObject> *this,IObjectTemplate *param_1)

{
  BObject<dice::ref2::world::IPlayerObject>::BObject
            ((BObject<dice::ref2::world::IPlayerObject> *)this,param_1);
  *(undefined ***)this = &PTR___cxa_pure_virtual_086cd648;
  *(undefined ***)(this + 0x6c) = &PTR___cxa_pure_virtual_086cd714;
  *(undefined4 *)(this + 0xd4) = 0;
  *(undefined4 *)(this + 0xd8) = 0;
  *(undefined4 **)(this + 0xdc) = &identityTrans;
  *(undefined4 *)(this + 0x50) = 0;
  *(undefined4 *)(this + 0x54) = 0;
  return;
}

