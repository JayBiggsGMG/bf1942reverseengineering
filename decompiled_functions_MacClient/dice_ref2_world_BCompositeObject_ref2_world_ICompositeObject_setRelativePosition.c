/*
 * Program: Battlefield 1942
 * Function: dice::ref2::world::BCompositeObject<dice::ref2::world::ICompositeObject>::setRelativePosition
 * Entry: 00830794
 * Naming: semantic
 */


/* dice::ref2::world::BCompositeObject<dice::ref2::world::ICompositeObject>::setRelativePosition(dice::ref2::Vec3
   const&) */

void __thiscall
dice::ref2::world::BCompositeObject<dice::ref2::world::ICompositeObject>::setRelativePosition
          (BCompositeObject<dice::ref2::world::ICompositeObject> *this,Vec3 *param_1)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  
  if (*(int *)(this + 0x50) != 0) {
    iVar1 = *(int *)(this + 0xe4);
    uVar2 = *(undefined4 *)(param_1 + 4);
    *(undefined4 *)(iVar1 + 0x30) = *(undefined4 *)param_1;
    uVar3 = *(undefined4 *)(param_1 + 8);
    *(undefined4 *)(iVar1 + 0x34) = uVar2;
    *(undefined4 *)(iVar1 + 0x38) = uVar3;
    (**(code **)(*(int *)this + 0x24))(this,0x500020,0);
    (**(code **)(*(int *)this + 0xd0))(this);
  }
  return;
}


