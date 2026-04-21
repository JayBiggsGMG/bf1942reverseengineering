/*
 * Program: Battlefield 1942
 * Function: dice::ref2::world::BCompositeObject<dice::ref2::world::ICompositeObject>::BCompositeObject
 * Entry: 0082dbac
 * Naming: semantic
 */


/* dice::ref2::world::BCompositeObject<dice::ref2::world::ICompositeObject>::BCompositeObject(dice::ref2::world::IObjectTemplate
   const*) */

void __thiscall
dice::ref2::world::BCompositeObject<dice::ref2::world::ICompositeObject>::BCompositeObject
          (BCompositeObject<dice::ref2::world::ICompositeObject> *this,IObjectTemplate *param_1)

{
  BObject<dice::ref2::world::ICompositeObject>::BObject
            ((BObject<dice::ref2::world::ICompositeObject> *)this,param_1);
  *(undefined **)this = &DAT_00968958;
  *(undefined **)(this + 0x6c) = &DAT_00968a18;
  *(undefined4 *)(this + 0xdc) = 0;
  *(undefined4 *)(this + 0xe0) = 0;
  *(undefined8 **)(this + 0xe4) = &identityTrans;
  *(undefined4 *)(this + 0x50) = 0;
  *(undefined4 *)(this + 0x54) = 0;
  return;
}


