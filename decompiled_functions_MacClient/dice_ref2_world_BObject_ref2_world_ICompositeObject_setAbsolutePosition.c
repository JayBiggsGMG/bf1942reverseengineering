/*
 * Program: Battlefield 1942
 * Function: dice::ref2::world::BObject<dice::ref2::world::ICompositeObject>::setAbsolutePosition
 * Entry: 0083214c
 * Naming: semantic
 */


/* dice::ref2::world::BObject<dice::ref2::world::ICompositeObject>::setAbsolutePosition(dice::ref2::Pos3
   const&) */

void __thiscall
dice::ref2::world::BObject<dice::ref2::world::ICompositeObject>::setAbsolutePosition
          (BObject<dice::ref2::world::ICompositeObject> *this,Pos3 *param_1)

{
  undefined4 uVar1;
  undefined4 uVar2;
  
  uVar1 = *(undefined4 *)(param_1 + 4);
  *(undefined4 *)(this + 0xa4) = *(undefined4 *)param_1;
  uVar2 = *(undefined4 *)(param_1 + 8);
  *(undefined4 *)(this + 0xa8) = uVar1;
  *(undefined4 *)(this + 0xac) = uVar2;
  (**(code **)(*(int *)this + 0x24))(this,0x500020,0);
  return;
}


