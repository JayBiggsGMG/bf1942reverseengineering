// Original: setRelativeTransformation
// Cleaned: setRelativeTransformation
// Address: 0x0816C910


/* dice::ref2::world::BCompositeObject<dice::ref2::world::IPlayerObject>::setRelativeTransformation(dice::ref2::Mat4
   const&) */

void __thiscall
dice::ref2::world::BCompositeObject<dice::ref2::world::IPlayerObject>::setRelativeTransformation
          (BCompositeObject<dice::ref2::world::IPlayerObject> *this,Mat4 *param_1)

{
  int iVar1;
  int iVar2;
  undefined4 *puVar3;
  
  iVar1 = *(int *)(this + 0x50);
  if (iVar1 != 0) {
    puVar3 = *(undefined4 **)(this + 0xdc);
    for (iVar2 = 0x10; iVar2 != 0; iVar2 = iVar2 + -1) {
      *puVar3 = *(undefined4 *)param_1;
      param_1 = param_1 + 4;
      puVar3 = puVar3 + 1;
    }
    (**(code **)(*(int *)this + 0x2c))(this,0x500020,0,iVar1);
    (**(code **)(*(int *)this + 0xb8))(this);
  }
  return;
}

