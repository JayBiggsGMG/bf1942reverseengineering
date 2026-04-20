// Original: setRelativePosition
// Cleaned: setRelativePosition
// Address: 0x0819B8A0


/* dice::ref2::world::BCompositeObject<dice::ref2::world::ICompositeObject>::setRelativePosition(dice::ref2::Vec3
   const&) */

void __thiscall
dice::ref2::world::BCompositeObject<dice::ref2::world::ICompositeObject>::setRelativePosition
          (BCompositeObject<dice::ref2::world::ICompositeObject> *this,Vec3 *param_1)

{
  int iVar1;
  
  if (*(int *)(this + 0x50) != 0) {
    iVar1 = *(int *)(this + 0xdc);
    *(undefined4 *)(iVar1 + 0x30) = *(undefined4 *)param_1;
    *(undefined4 *)(iVar1 + 0x34) = *(undefined4 *)(param_1 + 4);
    *(undefined4 *)(iVar1 + 0x38) = *(undefined4 *)(param_1 + 8);
    (**(code **)(*(int *)this + 0x2c))(this,0x500020,0,param_1);
    (**(code **)(*(int *)this + 0xb8))(this);
  }
  return;
}

