/*
 * Program: Battlefield 1942
 * Function: dice::ref2::world::BCompositeObject<dice::ref2::world::IPlayerObject>::BCompositeObject
 * Entry: 0082db38
 * Naming: semantic
 */


/* dice::ref2::world::BCompositeObject<dice::ref2::world::IPlayerObject>::BCompositeObject(dice::ref2::world::IObjectTemplate
   const*) */

void __thiscall
dice::ref2::world::BCompositeObject<dice::ref2::world::IPlayerObject>::BCompositeObject
          (BCompositeObject<dice::ref2::world::IPlayerObject> *this,IObjectTemplate *param_1)

{
  BObject<dice::ref2::world::IPlayerObject>::BObject
            ((BObject<dice::ref2::world::IPlayerObject> *)this,param_1);
  *(undefined **)this = &DAT_00966fcc;
  *(undefined **)(this + 0x6c) = &DAT_0096708c;
  *(undefined4 *)(this + 0xdc) = 0;
  *(undefined4 *)(this + 0xe0) = 0;
  *(undefined8 **)(this + 0xe4) = &identityTrans;
  *(undefined4 *)(this + 0x50) = 0;
  *(undefined4 *)(this + 0x54) = 0;
  return;
}


