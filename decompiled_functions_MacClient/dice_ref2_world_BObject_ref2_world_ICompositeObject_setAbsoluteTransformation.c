/*
 * Program: Battlefield 1942
 * Function: dice::ref2::world::BObject<dice::ref2::world::ICompositeObject>::setAbsoluteTransformation
 * Entry: 008321a4
 * Naming: semantic
 */


/* dice::ref2::world::BObject<dice::ref2::world::ICompositeObject>::setAbsoluteTransformation(dice::ref2::Mat4
   const&) */

void __thiscall
dice::ref2::world::BObject<dice::ref2::world::ICompositeObject>::setAbsoluteTransformation
          (BObject<dice::ref2::world::ICompositeObject> *this,Mat4 *param_1)

{
  undefined8 uVar1;
  undefined8 uVar2;
  
  uVar1 = *(undefined8 *)(param_1 + 8);
  *(undefined8 *)(this + 0x74) = *(undefined8 *)param_1;
  uVar2 = *(undefined8 *)(param_1 + 0x10);
  *(undefined8 *)(this + 0x7c) = uVar1;
  uVar1 = *(undefined8 *)(param_1 + 0x18);
  *(undefined8 *)(this + 0x84) = uVar2;
  uVar2 = *(undefined8 *)(param_1 + 0x20);
  *(undefined8 *)(this + 0x8c) = uVar1;
  uVar1 = *(undefined8 *)(param_1 + 0x28);
  *(undefined8 *)(this + 0x94) = uVar2;
  uVar2 = *(undefined8 *)(param_1 + 0x30);
  *(undefined8 *)(this + 0x9c) = uVar1;
  uVar1 = *(undefined8 *)(param_1 + 0x38);
  *(undefined8 *)(this + 0xa4) = uVar2;
  *(undefined8 *)(this + 0xac) = uVar1;
  (**(code **)(*(int *)this + 0x24))(this,0x500020,0);
  return;
}


