/*
 * Program: Battlefield 1942
 * Function: dice::ref2::world::BCompositeObject<dice::ref2::world::ICompositeObject>::setRelativeTransformation
 * Entry: 00830648
 * Naming: semantic
 */


/* dice::ref2::world::BCompositeObject<dice::ref2::world::ICompositeObject>::setRelativeTransformation(dice::ref2::Mat4
   const&) */

void __thiscall
dice::ref2::world::BCompositeObject<dice::ref2::world::ICompositeObject>::setRelativeTransformation
          (BCompositeObject<dice::ref2::world::ICompositeObject> *this,Mat4 *param_1)

{
  undefined8 *puVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  
  if (*(int *)(this + 0x50) != 0) {
    puVar1 = *(undefined8 **)(this + 0xe4);
    uVar2 = *(undefined8 *)(param_1 + 8);
    *puVar1 = *(undefined8 *)param_1;
    uVar3 = *(undefined8 *)(param_1 + 0x10);
    puVar1[1] = uVar2;
    uVar2 = *(undefined8 *)(param_1 + 0x18);
    puVar1[2] = uVar3;
    uVar3 = *(undefined8 *)(param_1 + 0x20);
    puVar1[3] = uVar2;
    uVar2 = *(undefined8 *)(param_1 + 0x28);
    puVar1[4] = uVar3;
    uVar3 = *(undefined8 *)(param_1 + 0x30);
    puVar1[5] = uVar2;
    uVar2 = *(undefined8 *)(param_1 + 0x38);
    puVar1[6] = uVar3;
    puVar1[7] = uVar2;
    (**(code **)(*(int *)this + 0x24))(this,0x500020,0);
    (**(code **)(*(int *)this + 0xd0))(this);
  }
  return;
}


